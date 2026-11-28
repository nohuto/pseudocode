/*
 * XREFs of _lambda_3f6b46744b023f91c52e90192f1c4385_::operator() @ 0x10147E1D
 * Callers:
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_3f6b46744b023f91c52e90192f1c4385__const___ @ 0x1034776B (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefaultH_ea_1034776B.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall lambda_3f6b46744b023f91c52e90192f1c4385_::operator()(_BYTE **this, int a2, int a3)
{
  if ( (*(_DWORD *)(a3 + 4) & *(_DWORD *)*this) != 0 )
    *this[1] = 1;
  return *this[1] == 0;
}
