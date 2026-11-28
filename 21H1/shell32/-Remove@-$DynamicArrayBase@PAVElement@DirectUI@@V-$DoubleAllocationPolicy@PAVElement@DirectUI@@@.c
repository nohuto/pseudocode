/*
 * XREFs of ?Remove@?$DynamicArrayBase@PAVElement@DirectUI@@V?$DoubleAllocationPolicy@PAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QAEXII@Z @ 0x69C5A1FA
 * Callers:
 *     ?_AddSaveCancelButtons@MetadataLayout@@AAEXPAVElement@DirectUI@@PAV?$DynamicArray@PAVElement@DirectUI@@$0A@@3@I@Z @ 0x698CC009 (-_AddSaveCancelButtons@MetadataLayout@@AAEXPAVElement@DirectUI@@PAV-$DynamicArray@PAVElement@Dir.c)
 *     ?_AddSpacerIfNeeded@MetadataLayout@@AAEXPAVElement@DirectUI@@PAV?$DynamicArray@PAVElement@DirectUI@@$0A@@3@@Z @ 0x698CC043 (-_AddSpacerIfNeeded@MetadataLayout@@AAEXPAVElement@DirectUI@@PAV-$DynamicArray@PAVElement@Direct.c)
 * Callees:
 *     _memmove @ 0x699A8487 (_memmove.c)
 */

int __thiscall DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Remove(
        int *this,
        int a2,
        int a3)
{
  int v4; // edx
  int v5; // eax
  _DWORD *v6; // ecx
  int result; // eax
  size_t v8; // [esp-4h] [ebp-10h]

  v4 = *this;
  v5 = (*this & 0xFFFFFFF) - a2 - 1;
  if ( (*this & 0xFFFFFFF) - a2 != 1 )
  {
    v6 = this + 1;
    if ( (v4 & 0x10000000) != 0 )
      v6 = (_DWORD *)*v6;
    LODWORD(v8) = 4 * v5;
    memmove(&v6[a2], &v6[a2 + 1], v8);
    v4 = *this;
  }
  result = v4 ^ (v4 ^ (v4 - 1)) & 0xFFFFFFF;
  *this = result;
  return result;
}
