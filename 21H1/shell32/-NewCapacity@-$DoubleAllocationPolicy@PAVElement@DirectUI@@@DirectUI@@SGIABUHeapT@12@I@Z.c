/*
 * XREFs of ?NewCapacity@?$DoubleAllocationPolicy@PAVElement@DirectUI@@@DirectUI@@SGIABUHeapT@12@I@Z @ 0x698CBFDB
 * Callers:
 *     ?CHeapBuffer_Reserve@?$DynamicArrayBase@PAVElement@DirectUI@@V?$DoubleAllocationPolicy@PAVElement@DirectUI@@@2@$00$0A@@DirectUI@@CGJPAV12@I@Z @ 0x698CBEED (-CHeapBuffer_Reserve@-$DynamicArrayBase@PAVElement@DirectUI@@V-$DoubleAllocationPolicy@PAVElemen.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 */

unsigned int __fastcall DirectUI::DoubleAllocationPolicy<DirectUI::Element *>::NewCapacity(int a1, unsigned int a2)
{
  unsigned int result; // eax
  unsigned int v4; // [esp+4h] [ebp-4h] BYREF

  if ( ULongLongToULong(2LL * *(unsigned int *)(a1 + 4), &v4) < 0 )
    return a2;
  result = v4;
  if ( v4 < a2 )
    return a2;
  return result;
}
