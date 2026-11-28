/*
 * XREFs of ?InsertPtr@?$DynamicArrayBase@PAVElement@DirectUI@@V?$DoubleAllocationPolicy@PAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QAEJIPAPAPAVElement@2@@Z @ 0x698CBE2F
 * Callers:
 *     ?_GetLayoutList@MetadataLayout@@AAEPAV?$DynamicArray@PAVElement@DirectUI@@$0A@@DirectUI@@PAVElement@3@@Z @ 0x698CBDA1 (-_GetLayoutList@MetadataLayout@@AAEPAV-$DynamicArray@PAVElement@DirectUI@@$0A@@DirectUI@@PAVElem.c)
 *     ?_AddSaveCancelButtons@MetadataLayout@@AAEXPAVElement@DirectUI@@PAV?$DynamicArray@PAVElement@DirectUI@@$0A@@3@I@Z @ 0x698CC009 (-_AddSaveCancelButtons@MetadataLayout@@AAEXPAVElement@DirectUI@@PAV-$DynamicArray@PAVElement@Dir.c)
 *     ?_AddSpacerIfNeeded@MetadataLayout@@AAEXPAVElement@DirectUI@@PAV?$DynamicArray@PAVElement@DirectUI@@$0A@@3@@Z @ 0x698CC043 (-_AddSpacerIfNeeded@MetadataLayout@@AAEXPAVElement@DirectUI@@PAV-$DynamicArray@PAVElement@Direct.c)
 * Callees:
 *     ?CHeapBuffer_Reserve@?$DynamicArrayBase@PAVElement@DirectUI@@V?$DoubleAllocationPolicy@PAVElement@DirectUI@@@2@$00$0A@@DirectUI@@CGJPAV12@I@Z @ 0x698CBEED (-CHeapBuffer_Reserve@-$DynamicArrayBase@PAVElement@DirectUI@@V-$DoubleAllocationPolicy@PAVElemen.c)
 *     ?SwitchToHeap@?$DynamicArrayBase@PAVElement@DirectUI@@V?$DoubleAllocationPolicy@PAVElement@DirectUI@@@2@$00$0A@@DirectUI@@AAEJI@Z @ 0x698CC075 (-SwitchToHeap@-$DynamicArrayBase@PAVElement@DirectUI@@V-$DoubleAllocationPolicy@PAVElement@Direc.c)
 *     _memmove @ 0x699A8487 (_memmove.c)
 */

int __thiscall DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
        _DWORD *this,
        int a2,
        _DWORD *a3)
{
  unsigned int v4; // eax
  unsigned int v5; // ecx
  int v6; // esi
  int v7; // eax
  int v8; // ecx
  _DWORD *v9; // ebx
  int v11; // eax
  size_t v12; // [esp-4h] [ebp-14h]
  int v13; // [esp+Ch] [ebp-4h]

  v4 = *this & 0xFFFFFFF;
  v5 = v4 + 1;
  v13 = v4 + 1;
  if ( v4 + 1 < v4 || v5 > 0xFFFFFFF )
    return -2147024362;
  v6 = 0;
  if ( (*this & 0x10000000) == 0 && v4 == 2 )
  {
    v11 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::SwitchToHeap(v5);
    v5 = v13;
    v6 = v11;
  }
  if ( v6 >= 0 )
  {
    if ( (*this & 0x10000000) != 0 )
    {
      v7 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::CHeapBuffer_Reserve(
             this,
             v5);
      v8 = a2;
      v6 = v7;
      v9 = (_DWORD *)(v7 < 0 ? v13 : this[1] + 4 * a2);
    }
    else
    {
      v8 = a2;
      v6 = 0;
      v9 = &this[a2 + 1];
    }
    if ( v6 >= 0 )
    {
      LODWORD(v12) = 4 * ((*this & 0xFFFFFFF) - v8);
      memmove(v9 + 1, v9, v12);
      *this ^= (v13 ^ *this) & 0xFFFFFFF;
      if ( (*this & 0x20000000) != 0 )
        *v9 = 0;
      *a3 = v9;
    }
  }
  return v6;
}
