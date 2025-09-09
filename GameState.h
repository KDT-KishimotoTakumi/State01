#pragma once
#include <iostream>
#include "MainMenu.h"
#include "Result.h"
#include "InGame.h"
#include "TitleState.h"
#include "Input.h"

//	プロトタイプ宣言（前方宣言）
class GameManager;

//	状態基底クラス
class GameState {
public:
	virtual ~GameState() = default;
	virtual void OnEnter(GameManager* manager) = 0;
	virtual void OnUpdate(GameManager* manager, float deltaTime) = 0;
	virtual void OnExit(GameManager* manager) = 0;
	virtual const std::string GetName() const = 0;
};

//	ゲーム管理クラス
class GameManager
{
	//	ユニークポインタでGameStateクラスを実体化
	std::unique_ptr<GameState> currentState;
	//	どの処理が呼び出されたかの関数
	bool isRunning;
	//	ゲーム時間を図るための変数
	float gameTime;
public:

	//	現在の処理を返すための関数
	bool Running() const { return isRunning; }

	//	コンストラクタ
	GameManager() : isRunning(true), gameTime(0.0f) {}
	//	ゲーム画面切り替え用の関数（引数としてGameStateクラスを渡す）
	void ChangeState(std::unique_ptr<GameState> newState)
	{
		if (currentState) {
			currentState->OnExit(this);
		}
		//	ムーブ関数を使って現在の状態を譲渡
		currentState = std::move(newState);
		currentState->OnEnter(this);
	}
	//	画面をクリアにして空白にする
	void ClearScreen()
	{
		system("cls");
	}
	//	更新処理（引数としてタイムを渡す）
	void Update(float deltaTime) {
		ClearScreen();									//	画面をクリアにする
		gameTime += deltaTime;							//	状態の時間を更新
		if (currentState) {								//	currentStateが実体化している時だけ
			currentState->OnUpdate(this, deltaTime);	//	更新処理を呼び出す
		}
	}
};