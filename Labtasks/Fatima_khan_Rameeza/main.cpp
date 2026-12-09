#include <iostream>
#include <map>
#include <set>
int main()
{
	//library visitors using maps
	/*
	std::map<int, int> card_num;
	int total_num;
	int id;

	std::cout << "Enter total number of students: ";
	std::cin >> total_num;

	for (int i = 0;i < total_num; ++i)
	{
		std::cout << "Enter id of library card: ";
		std::cin >> id;
		card_num[id];
	}

	std::cout << "Total number of studets:" << card_num.size() << std::endl;

	auto it = card_num.begin();
	while (it != card_num.end())
	{
		std::cout << it->first << '\t';
		++it;
	}
	*/
	//========================================================================================

	//library visitors using sets
	std::set<int> card_num;
	int total_num;
	int id;

	std::cout << "Enter total number of students: ";
	std::cin >> total_num;

	for (int i = 0;i < total_num; ++i)
	{
		std::cout << "Enter id of library card: ";
		std::cin >> id;
		card_num.insert(id);
	}

	std::cout << "Total number of studets: " << card_num.size() << std::endl;

	auto it = card_num.begin();
	while (it != card_num.end())
	{
		std::cout << *it << '\t';
		++it;
	}
	std::cout << std::endl;
	//-----------------------------------------------------------------------------------------------------
	
	//fruit basket
	std::map<std::string, int> fruits;
	std::string name;

	std::cout << "Enter total number of fruits: ";
	std::cin >> total_num;

	for (int i = 0;i < total_num; ++i)
	{
		std::cout << "Enter fruit name: ";
		std::cin >> name;
		fruits[name]++;
	}

	auto itt = fruits.begin();
	while (itt != fruits.end())
	{
		std::cout << itt->first << '\t' << itt->second << std::endl;
		++itt;
	}
	//------------------------------------------------------------------------------------------------
	
	//Common friends
	std::set<int> Ali_ids;
	std::set<int> Sara_ids;
	int Ali_num;
	int Ali_id;

	std::cout << "Enter the number of Ali's friend: ";
	std::cin >> Ali_num;
	std::cout << "Enter the ids of Ali's friend: ";
	for (int i = 0;i < Ali_num;++i)
	{
		std::cin >> Ali_id;
		Ali_ids.insert(Ali_id);
	}
	int Sara_num;
	int Sara_id;
	std::cout << "Enter the number of Sara's friend: ";
	std::cin >> Sara_num;
	std::cout << "Enter the ids of Sara's friend: ";
	for (int i = 0;i < Sara_num;++i)
	{
		std::cin >> Sara_id;
		Sara_ids.insert(Sara_id);
	}

	auto it1 = Ali_ids.begin();
	auto it2 = Sara_ids.begin();
	bool check = false;
	std::cout << "Common friends of Ali and Sara: ";
	while (it1 != Ali_ids.end() && it2 != Sara_ids.end())
	{
		if (*it1 == *it2)
		{
			std::cout << *it1 << "\t";
			check = true;
			++it1;
			++it2;
		}
		else if (*it1 < *it2)
		{
			++it1;
		}
		else
		{
			++it2;
		}
	}
	if (!check)
	{
		std::cout << "none";
	}
	std::cout << std::endl;
	//----------------------------------------------------------------------------------------------------------

	//class monitor selection
	std::map<std::string, int> students;
	std::cout << "Enter total number of students: ";
	std::cin >> total_num;
	for (int i = 0;i < total_num; ++i)
	{
		std::cout << "Enter student name: ";
		std::cin >> name;
		students[name]++;
	}
	int max = 0;
	std::string winner;
	for (auto x : students)
	{
		if (x.second > max)
		{
			max = x.second;
			winner = x.first;
		}
	}
	std::cout << "winner: " << winner << " " << max;
	std::cout << std::endl;
	//----------------------------------------------------------------------------------------------------------

	//first repeated ticket
	int n, num;
	std::map<int, int> tickets;

	std::cout << "Enter total number of visitors: ";
	std::cin >> n;
	int ans = -1;
	std::cout << "Enter the ticket number: ";
	for (int i = 0;i < n;++i)
	{
		std::cin >> num;
		if (tickets.find(num) != tickets.end())
		{
			if (ans == -1)
				ans = num;
		}
		else
			tickets[num] = 1;
	}
	std::cout << "Repeated ticket: " << ans;
	//-----------------------------------------------------------------------------------
}