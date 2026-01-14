#include<iostream>
#include<string>
#include<unordered_set>
#include<queue>
#include<vector>
using namespace std;
vector<vector<string>> findSequence(string beginWord, string endWord,
                     vector<string>& wordList) {
                        unordered_set<string> st(wordList.begin(),wordList.end());

                        queue<vector<string>> q;
                        q.push({beginWord});

                        vector<string> usedOnLevel;
                        usedOnLevel.push_back(beginWord);

                        int level=0;

                        vector<vector<string>> ans;

                        while(q.size()>0){
                            vector<string> vec=q.front();
                            q.pop();

                            if(vec.size()>level){
                                level++;
                                for(auto it:usedOnLevel){
                                    st.erase(it);
                                }
                                usedOnLevel.clear();
                            }

                            string word=vec.back();
                            
                            if(word==endWord){
                                if(ans.size()==0){
                                    ans.push_back(vec);
                                }else if(ans[0].size()==vec.size()){
                                    ans.push_back(vec);
                                }
                            }

                            for(int i=0;i<word.size();i++){
                                char original=word[i];
                            for(char ch='a';ch<='z';ch++){
                                word[i]=ch;
                                if(st.count(word)>0){
                                    vec.push_back(word);
                                    q.push(vec);
                                    usedOnLevel.push_back(word);
                                    vec.pop_back();;
                                }
                            }
                            word[i]=original;
                        }
                        }
                        return ans;
                     }
                     int main(){
                       string beginWord = "bat";
                       string endWord = "coz";
                       vector<string> wordList = {"pat","bot","pot","poz","coz","ceg"};
                       vector<vector<string>> ans=findSequence(beginWord,endWord,wordList);
                       for(auto i:ans){
                        for(int j=0;j<i.size();j++){
                            cout<<i[j]<<" ";
                        }
                        cout<<endl;
                       }
                     }