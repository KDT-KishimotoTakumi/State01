#pragma once
#include <iostream>
#include "GameState.h"

//	タイトル画面状態
class TitleState : public GameState
{
public:
	
	//	GameManagerの中身を取得
	void OnEnter(GameManager* manager) {
		std::cout << "タイトル画面" << std::endl;
	}
	//	入力更新処理（引数でGameManagerクラスの動的実体化と現在の時間を渡している）
	void OnUpdate(GameManager* manager, float deltaTime) {
		if (ConsoleInput::GetString) {
			manager->ChangeState(std::make_unique<MainMenustate>());
		}
	}
	//	エンター以外の入力の場合はタイトル画面を終了
	void OnExit(GameManager* manager) {
		std::cout << "タイトル画面を終了" << std::endl;
	}
	const std::string GetName() const { return "Title"; }
};
