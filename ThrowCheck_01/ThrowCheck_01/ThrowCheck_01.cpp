// ThrowCheck_01.cpp : このファイルには 'main' 関数が含まれています。プログラム実行の開始と終了がそこで行われます。
//

//cinでint の配列を入れていって-1を押したら終了。その配列の合計値をだし、平均点を出すプログラムを関数使って作る。ただし、0で割るときでthrow
#include <iostream>
#include <stdexcept>
#include <vector>

double caluculateAverage(double sum, double size) {
    if (size == 0) {
        throw std::invalid_argument("size is null.");
    }
    return sum / size;
}


int main()
{
    double sum = 0;
    double size = 0;
    std::vector<double> numbers = {};

    while (true) {
        std::cout << "Enter a number (or -1 to finish):";
        double i = 0;
        std::cin >> i;
        if (i == -1) break;
        numbers.push_back(i);
    }
    std::cout << std::endl;
    std::cout << "numbers: ";
    for (auto n : numbers) {
        std::cout << n << " ";
        sum += n;
        size++;
    }
    std::cout << std::endl;
    std::cout << "sum: " << sum << std::endl;
    try {
        double average = caluculateAverage(sum, size);
        std::cout << "average: " << average << std::endl;
    }
    catch (std::invalid_argument& e) {
        std::cout << "irregular: " << e.what() << std::endl;
    }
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
