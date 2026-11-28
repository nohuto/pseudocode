/*
 * XREFs of ??$_Rotate@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@HU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@YGXV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@0@00PAHPAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@0@@Z @ 0x103F2EFC
 * Callers:
 *     ??$rotate@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@std@@YG?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@0@V10@00@Z @ 0x100C7C17 (--$rotate@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_string@DU-$ch.c)
 * Callees:
 *     ??$iter_swap@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@V12@@std@@YGXV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@0@0@Z @ 0x103F2FC0 (--$iter_swap@V-$_Deque_unchecked_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_.c)
 */

int __stdcall std::_Rotate<std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>,int,std::pair<std::string,std::string>>(
        int a1,
        unsigned int a2,
        int a3,
        int a4,
        int a5,
        unsigned int a6)
{
  int result; // eax
  unsigned int v7; // ecx
  signed int v8; // esi
  int v9; // ebx
  int v10; // ecx
  int v11; // eax
  int v12; // et2
  unsigned int v13; // edx
  int v14; // ebx
  int v15; // edx
  unsigned int v16; // edi
  int v17; // [esp+10h] [ebp-20h]
  int v18; // [esp+14h] [ebp-1Ch]
  unsigned int v19; // [esp+18h] [ebp-18h]
  unsigned int v20; // [esp+1Ch] [ebp-14h]

  result = a6;
  v7 = a2;
  v8 = a4 - a2;
  v9 = a6 - a2;
  v17 = a6 - a2;
  if ( a2 > a6 )
    v17 = a6 - a2;
  if ( v8 )
  {
    v10 = a4 - a2;
    do
    {
      v11 = v9;
      v9 = v10;
      v12 = v11 % v10;
      result = v11 / v10;
      v10 = v12;
    }
    while ( v12 );
    v7 = a2;
    v17 = v9;
  }
  if ( v9 < (int)(a6 - a2) && v9 > 0 )
  {
    result = a1;
    do
    {
      v13 = v7 + v9;
      v14 = result;
      v20 = v13;
      v19 = v13;
      if ( v13 + v8 != a6 )
        v7 = v13 + v8;
      v15 = result;
      v16 = v7;
      v18 = result;
      do
      {
        std::iter_swap<std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>,std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>>(
          v14,
          v19,
          v15,
          v16);
        v15 = v18;
        v7 = a2;
        result = a1;
        v19 = v16;
        if ( v8 >= (int)(a6 - v16) )
        {
          v15 = a1;
          v16 = a2 - (a6 - v16);
        }
        v14 = v18;
        v16 += v8;
        v18 = v15;
      }
      while ( v16 != v20 );
      v9 = v17 - 1;
      v17 = v9;
    }
    while ( v9 > 0 );
  }
  return result;
}
