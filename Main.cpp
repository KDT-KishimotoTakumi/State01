#include <iostream>
#include "GameState.h"

int main()
{
	//	マネージャークラスの実体化
	GameManager Manager;

	while (Manager.Running())
	{
		Manager.ChangeState(std::make_unique<TitleState>());
		Manager.Update(60.0f);
	}

	return 0;
}