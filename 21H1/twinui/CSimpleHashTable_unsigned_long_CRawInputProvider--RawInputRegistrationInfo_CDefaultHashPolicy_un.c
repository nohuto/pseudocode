/*
 * XREFs of CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_0e9470a3640626e4c8fa955ad36e544d__const___ @ 0x1034769C
 * Callers:
 *     CRawInputProvider::_ForEachListener_1__lambda_e572d3449d77f0625df069089db57fdc___ @ 0x103478C4 (CRawInputProvider--_ForEachListener_1__lambda_e572d3449d77f0625df069089db57fdc___.c)
 * Callees:
 *     _lambda_0e9470a3640626e4c8fa955ad36e544d_::operator() @ 0x10147CE5 (_lambda_0e9470a3640626e4c8fa955ad36e544d_--operator().c)
 */

int __thiscall CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_0e9470a3640626e4c8fa955ad36e544d__const___(
        _DWORD *this,
        int a2,
        _DWORD *a3)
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
        result = lambda_0e9470a3640626e4c8fa955ad36e544d_::operator()(a3, *(_DWORD *)(v7 + v6 + 4), v6 + v7 + 8);
      ++v4;
      v6 += 24;
    }
    while ( result );
  }
  return result;
}
