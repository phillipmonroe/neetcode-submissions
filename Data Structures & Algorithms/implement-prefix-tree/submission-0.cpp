class Node
{
public:
    unordered_map<char, Node*> children;
    bool endOfWord = false;    
};

class PrefixTree
{
    Node* root;

public:
    PrefixTree()
    {
        root = new Node();
    }
    
    void insert(string word)
    {
        Node* current = root;
        for(int i = 0; i < word.size(); i++)
        {
            if(!current->children.contains(word[i]))
            {
                current->children[word[i]] = new Node();
            }

            current = current->children[word[i]];
        }

        current->endOfWord = true;
    }
    
    bool search(string word)
    {
        Node* current = root;
        for(int i = 0; i < word.size(); i++)
        {
            if(!current->children.contains(word[i]))
            {
                return false;
            }

            current = current->children[word[i]];
        }

        return current->endOfWord;
    }
    
    bool startsWith(string prefix)
    {
        Node* current = root;
        for(int i = 0; i < prefix.size(); i++)
        {
            if(!current->children.contains(prefix[i]))
            {
                return false;
            }

            current = current->children[prefix[i]];
        }

        return true;
    }
};
