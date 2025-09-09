#pragma once
#include <iostream>
#include "GameState.h

//	メインメニュークラス（継承で作成）
class MainMenustate : public GameState
{
public:

	//	ゲームマネージャーの中に入る
	void OnEnter(GameManager* manager) {
		std::cout << "メインメニュー画面" << std::endl;
	}
	//	入力更新処理（引数でGameManagerクラスの動的実体化と現在の時間を渡している）
	void OnUpdate(GameManager* manager, float deltaTime) {
		if (ConsoleInput::GetString) {	//	指定のキーが入力されたとき
			manager->ChangeState(std::make_unique<InGamestate>());
		}
	}
	//	終了処理
	void OnExit(GameManager* manager) {
		std::cout << "メインメニュー画面を終了" << std::endl;
	}
	//	タイトルの文字の描画
	const std::string GetName() const { return "MainMenu"; }
};