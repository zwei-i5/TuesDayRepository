#pragma once
class Card
{
private:
	int suit;//マーク
	int rank;//1~13

public:
	/// <summary>
	/// コンストラクタ
	/// </summary>
	/// <param name="s">スート</param>
	/// <param name="r">点数</param>
	Card(int s, int r);
	/// <summary>
	/// 点数の取得
	/// </summary>
	/// <returns>点数</returns>
	int GetPoint()const;
	/// <summary>
	/// エース判定
	/// </summary>
	/// <returns>カードの数字</returns>
	bool IsAce()const;
	/// <summary>
	/// カードの表示
	/// </summary>
	void Show()const;
};

