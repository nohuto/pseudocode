/*
 * XREFs of CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_3b67736802c55d80fd2c5ab6f27085ca__const___ @ 0x103476E1
 * Callers:
 *     ?ObservedPenInput@CRawInputProvider@@UAGJUtagPOINT@@HPAX@Z @ 0x10347A50 (-ObservedPenInput@CRawInputProvider@@UAGJUtagPOINT@@HPAX@Z.c)
 * Callees:
 *     _lambda_3b67736802c55d80fd2c5ab6f27085ca_::operator() @ 0x10147D54 (_lambda_3b67736802c55d80fd2c5ab6f27085ca_--operator().c)
 */

int __thiscall CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_3b67736802c55d80fd2c5ab6f27085ca__const___(
        _DWORD *this,
        int a2,
        _DWORD ***a3)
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
        result = lambda_3b67736802c55d80fd2c5ab6f27085ca_::operator()(a3, *(_DWORD *)(v7 + v6 + 4), v6 + v7 + 8);
      ++v4;
      v6 += 24;
    }
    while ( result );
  }
  return result;
}
