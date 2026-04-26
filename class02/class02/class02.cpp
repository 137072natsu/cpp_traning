// class02.cpp : このファイルには 'main' 関数が含まれています。プログラム実行の開始と終了がそこで行われます。
//

#include <iostream>
#include <initializer_list>
//配列のように初期化リストを使って初期化をしたい場合

class int_vector {
    std::size_t m_size;
    int* m_array;
public:
    int_vector(std::initializer_list<int> init);
    ~int_vector() {
        delete[] m_array;
	}
    
    std::size_t size() const {
        return m_size;
    }

    int at(int n) const {
		return m_array[n];
    }
};

//std::initializer_listを受け取るコンストラクター
int_vector::int_vector(std::initializer_list<int> init)
    :m_size{ init.size() }, m_array{ new int[init.size()] } {
	std::size_t i = 0;
    for (int e : init) {
        m_array[i] = e;
        i += 1;
    }
}

int main()
{
    int_vector iv = { 0, 1, 2, 3, 4, 5 };
    std::cout << "iv.size():" << iv.size() << std::endl;
	std::cout << "iv.at(3):" << iv.at(3) << std::endl;

    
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
