/*
 * XREFs of CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_e729dd25da4985e70593902ee893aeb8__const___ @ 0x1034783A
 * Callers:
 *     ?_OnRawMouseInput@CRawInputProvider@@AAEXPAUtagRAWINPUT@@@Z @ 0x10347EF9 (-_OnRawMouseInput@CRawInputProvider@@AAEXPAUtagRAWINPUT@@@Z.c)
 * Callees:
 *     _lambda_e729dd25da4985e70593902ee893aeb8_::operator() @ 0x10147EFE (_lambda_e729dd25da4985e70593902ee893aeb8_--operator().c)
 */

int __thiscall CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_e729dd25da4985e70593902ee893aeb8__const___(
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
        result = lambda_e729dd25da4985e70593902ee893aeb8_::operator()(a3, *(_DWORD *)(v7 + v6 + 4), v6 + v7 + 8);
      ++v4;
      v6 += 24;
    }
    while ( result );
  }
  return result;
}
