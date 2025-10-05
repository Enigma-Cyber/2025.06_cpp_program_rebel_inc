#include "region.h"

region::region(int cate,int n) :
    num(n),category(cate){}

void region::initialize_neibours(const QVector<region *> &v){
    neibours=v;
}

void region::set_hq(){
    is_hq=true;
}
