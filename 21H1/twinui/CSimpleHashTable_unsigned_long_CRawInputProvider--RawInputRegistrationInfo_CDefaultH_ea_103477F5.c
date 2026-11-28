/*
 * XREFs of CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_c9ff78a0a28f98c32716bf9504d4c186__const___ @ 0x103477F5
 * Callers:
 *     CRawInputProvider::_ForEachListener_2__lambda_50711ba5000f1343097733fde5de3c7c___ @ 0x103478F6 (CRawInputProvider--_ForEachListener_2__lambda_50711ba5000f1343097733fde5de3c7c___.c)
 * Callees:
 *     _lambda_c9ff78a0a28f98c32716bf9504d4c186_::operator() @ 0x10147EA0 (_lambda_c9ff78a0a28f98c32716bf9504d4c186_--operator().c)
 */

int __thiscall CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_c9ff78a0a28f98c32716bf9504d4c186__const___(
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
        result = lambda_c9ff78a0a28f98c32716bf9504d4c186_::operator()(a3, *(_DWORD *)(v7 + v6 + 4), v6 + v7 + 8);
      ++v4;
      v6 += 24;
    }
    while ( result );
  }
  return result;
}
