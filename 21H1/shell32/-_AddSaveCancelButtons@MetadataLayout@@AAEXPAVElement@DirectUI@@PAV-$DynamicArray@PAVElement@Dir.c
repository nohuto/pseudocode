/*
 * XREFs of ?_AddSaveCancelButtons@MetadataLayout@@AAEXPAVElement@DirectUI@@PAV?$DynamicArray@PAVElement@DirectUI@@$0A@@3@I@Z @ 0x698CC009
 * Callers:
 *     ?UpdateDesiredSize@MetadataLayout@@UAE?AUtagSIZE@@PAVElement@DirectUI@@HHPAVSurface@4@@Z @ 0x698CBA60 (-UpdateDesiredSize@MetadataLayout@@UAE-AUtagSIZE@@PAVElement@DirectUI@@HHPAVSurface@4@@Z.c)
 * Callees:
 *     ?InsertPtr@?$DynamicArrayBase@PAVElement@DirectUI@@V?$DoubleAllocationPolicy@PAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QAEJIPAPAPAVElement@2@@Z @ 0x698CBE2F (-InsertPtr@-$DynamicArrayBase@PAVElement@DirectUI@@V-$DoubleAllocationPolicy@PAVElement@DirectUI.c)
 *     ?GetIndexOf@?$DynamicArrayBase@PAVElement@DirectUI@@V?$DoubleAllocationPolicy@PAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QAEHPAVElement@2@@Z @ 0x698F7AAB (-GetIndexOf@-$DynamicArrayBase@PAVElement@DirectUI@@V-$DoubleAllocationPolicy@PAVElement@DirectU.c)
 *     ?Remove@?$DynamicArrayBase@PAVElement@DirectUI@@V?$DoubleAllocationPolicy@PAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QAEXII@Z @ 0x69C5A1FA (-Remove@-$DynamicArrayBase@PAVElement@DirectUI@@V-$DoubleAllocationPolicy@PAVElement@DirectUI@@@.c)
 */

void __thiscall MetadataLayout::_AddSaveCancelButtons(_DWORD *this, DirectUI::Element *a2, _DWORD *a3, unsigned int a4)
{
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // eax
  int IndexOf; // eax
  int v8; // ecx
  int v9; // ebx
  unsigned int v10; // eax
  int inserted; // eax
  _DWORD *v12; // [esp+8h] [ebp-4h] BYREF

  if ( a4 )
  {
    v5 = StrToID(L"PreviewEditMetadata");
    Descendent = DirectUI::Element::FindDescendent(a2, v5);
    this[4] = Descendent;
    if ( Descendent )
    {
      IndexOf = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::GetIndexOf(Descendent);
      if ( IndexOf != -1 )
        DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Remove(
          IndexOf,
          v8);
      v9 = this[4];
      v10 = *a3 & 0xFFFFFFF;
      if ( a4 <= v10 )
        inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
                     a3,
                     a4 - 1,
                     &v12);
      else
        inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
                     a3,
                     v10,
                     &v12);
      if ( inserted >= 0 )
        *v12 = v9;
    }
  }
}
