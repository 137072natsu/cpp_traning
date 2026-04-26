// class01.cpp : このファイルには 'main' 関数が含まれています。プログラム実行の開始と終了がそこで行われます。
//

#include <iostream>

//ポリモーフィズム:異なるクラスのオブジェクトが同じインターフェイスを共有することができる機能------------
//異なる方のオブジェクトを同じ方法で操作できるようにすることが可能となる。-------------------

class Vehicle {
public:
    virtual void move() = 0;
};

class Car : public Vehicle {
private:
    int speed;
public:
    void move() override {
        if (speed >= 0) {
            std::cout << "Car is moving at speed: " << speed << std::endl;
        }
    }
};

class Bike : public Vehicle {
private:
    int speed;
public:
    void move() override {
        if (speed >= 0) {
            std::cout << "Bike is moving at speed: " << speed << std::endl;
        }
	}
};

int main()
{
    
}

// プログラムの実行: Ctrl + F5 または [デバッグ] > [デバッグなしで開始] メニュー
// プログラムのデバッグ: F5 または [デバッグ] > [デバッグの開始] メニュー

// 作業を開始するためのヒント: 
//    1. ソリューション エクスプローラー ウィンドウを使用してファイルを追加/管理します 
//   2. チーム エクスプローラー ウィンドウを使用してソース管理に接続します
//   3. 出力ウィンドウを使用して、ビルド出力とその他のメッセージを表示します
//   4. エラー一覧ウィンドウを使用してエラーを表示します
//   5. [プロジェクト] > [新しい項目の追加] と移動して新しいコード ファイルを作成するか、[プロジェクト] > [既存の項目の追加] と移動して既存のコード ファイルをプロジェクトに追加します
//   6. 後ほどこのプロジェクトを再び開く場合、[ファイル] > [開く] > [プロジェクト] と移動して .sln ファイルを選択します
