/*
 * XREFs of CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_77f8eae44d5491c83dbc78e0ffda3e0b__const___ @ 0x103477B0
 * Callers:
 *     CRawInputProvider::_ForEachListener_2__lambda_fe9a00a6b1f1f8aece3353a741861a3a___ @ 0x10347928 (CRawInputProvider--_ForEachListener_2__lambda_fe9a00a6b1f1f8aece3353a741861a3a___.c)
 * Callees:
 *     _lambda_77f8eae44d5491c83dbc78e0ffda3e0b_::operator() @ 0x10147E42 (_lambda_77f8eae44d5491c83dbc78e0ffda3e0b_--operator().c)
 */

int __thiscall CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_77f8eae44d5491c83dbc78e0ffda3e0b__const___(
        _DWORD *this,
        int a2,
        unsigned __int16 ***a3)
{
  unsigned int v4; // esi
  int result; // eax
  int v6; // ebx
  int v7; // ecx

  v4 = 0;
  result = 1;
  if ( this[3] )
  {
    v6 = 0;
    do
    {
      if ( v4 >= this[1] )
        break;
      v7 = this[3];
      if ( *(_DWORD *)(v7 + v6) == 1 )
        result = lambda_77f8eae44d5491c83dbc78e0ffda3e0b_::operator()(a3, *(_DWORD *)(v7 + v6 + 4), v6 + v7 + 8);
      ++v4;
      v6 += 24;
    }
    while ( result );
  }
  return result;
}
