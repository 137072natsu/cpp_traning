// fileInputOutput01.cpp : このファイルには 'main' 関数が含まれています。プログラム実行の開始と終了がそこで行われます。
//

#include <iostream>
#include <fstream>
#include <string>

//あるファイルから読み込んだ、各行に書かれた英文の英単語をカウントしてほかのファイルに出力するプログラムを作成


int main()
{
    //Input file
    std::ifstream inputFile("input.txt");
    if (!inputFile) {
        std::cerr << "Could not open input.txt." << std::endl;
        return 1;
	}

    int totalWordCount = 0;
    while (!inputFile.eof()) {
        std::string line;
		std::getline(inputFile, line);
        int wordCount = 1;
        for (char c : line) {
            if (c == ' ') {
                wordCount++;
            }
        }
        totalWordCount += wordCount;
        std::cout << "This line has " << wordCount << " words." << std::endl;
    }
    std::cout << std::endl;
    std::cout << "Total word count: " << totalWordCount << std::endl;

	inputFile.close();

    //Output file
    std::ofstream outputFile("output.txt");
    outputFile << "Total word count: " << totalWordCount << std::endl;
    outputFile.close();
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
