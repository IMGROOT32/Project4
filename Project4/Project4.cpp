#include<iostream>
#include <string>
#include <vector>
using namespace std;

class PotionRecipe
{
public:
	PotionRecipe(const string& potionName, const string& coreIngredient)
	{
		PotionName_ = potionName;
		CoreIngredient_ = coreIngredient;
	}

	const string& GetPotionName() const
	{
		return PotionName_;
	}

	const string& GetIngredient() const
	{
		return CoreIngredient_;
	}

private:
	string PotionName_;
	string CoreIngredient_;

};

class AlchemyWorkshop
{
public:
	void AddRecipe(const string& potionName, const string& coreIngredient)
	{
		recipes_.push_back(PotionRecipe(potionName, coreIngredient));
	}
	void DisplayAllRecipes() const
	{
		for (const PotionRecipe& recipe : recipes_)
		{
			cout << recipe.GetPotionName() << " : " << recipe.GetIngredient() << endl;
		}
	}

		PotionRecipe SearchRecipeByName(const string& name) const
		{
			for (const PotionRecipe& recipe : recipes_)
			{
				if (recipe.GetPotionName() == name)
					return recipe;
			}
			return PotionRecipe("NONE", "NONE");
		}
	

	vector<PotionRecipe> SearchRecipeByIngredient(const string& ingredient) const
	{
		vector<PotionRecipe> ret;
		for (const PotionRecipe& recipe : recipes_)
		{
			if (recipe.GetIngredient() == ingredient)
				ret.push_back(recipe);
		}
		return ret;
	}

private:
	vector<PotionRecipe> recipes_;

};

int main()
{	
	AlchemyWorkshop workshop;
	workshop.AddRecipe("Healling Potion", "Herb");
	workshop.AddRecipe("Mana Potion", "Magic Water");
	workshop.AddRecipe("Stamina Potion", "Herb");
	workshop.AddRecipe("Fire Resistance Potion", "Fire Flower");

	workshop.DisplayAllRecipes();
	
	PotionRecipe recipe = workshop.SearchRecipeByName("Mana Potion");
	cout << "검색된 레시피 : " << recipe.GetPotionName() << endl;

	vector<PotionRecipe> herbRecipes = workshop.SearchRecipeByIngredient("Herb");
	cout << "Herb를 사용하는 레시피 수 : " << herbRecipes.size() << endl;

	return 0;
}