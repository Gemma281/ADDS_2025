#include "DocumentManager.h"

void DocumentManager :: addDocument(std::string name, int id, int license_limit){
    Document newDocument = {name, id, license_limit, {}};
    documents[id] = newDocument;
    name2ID[name] = id;
}

void DocumentManager :: addPatron(int patronID){
    patrons.insert(patronID);
}

int DocumentManager :: search(std::string name){
    auto it = name2ID.find(name);
    if (it != name2ID.end()){
        return it->second;
    }else{
    return 0;
    }
}

bool DocumentManager :: borrowDocument(int docid, int patronID){
    if (patrons.find(patronID) == patrons.end()){
        return false;
    }

    auto it = documents.find(docid);

    if (it == documents.end()){
        return false;
    }

    Document &documents = it->second;
    
    if (documents.activeBorrows.count(patronID)){
        return false;
    }
    if ((int)documents.activeBorrows.size() >= documents.license_limit){
        return false;
    }

    documents.activeBorrows.insert(patronID);
    return true;
}

void DocumentManager :: returnDocument(int docid, int patronID){
    auto it = documents.find(docid);
    if (it == documents.end()){
        return;
    }
    
    it -> second.activeBorrows.erase(patronID);
}