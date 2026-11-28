/*
 * XREFs of ?_AddSpacerIfNeeded@MetadataLayout@@AAEXPAVElement@DirectUI@@PAV?$DynamicArray@PAVElement@DirectUI@@$0A@@3@@Z @ 0x698CC043
 * Callers:
 *     ?UpdateDesiredSize@MetadataLayout@@UAE?AUtagSIZE@@PAVElement@DirectUI@@HHPAVSurface@4@@Z @ 0x698CBA60 (-UpdateDesiredSize@MetadataLayout@@UAE-AUtagSIZE@@PAVElement@DirectUI@@HHPAVSurface@4@@Z.c)
 * Callees:
 *     ?InsertPtr@?$DynamicArrayBase@PAVElement@DirectUI@@V?$DoubleAllocationPolicy@PAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QAEJIPAPAPAVElement@2@@Z @ 0x698CBE2F (-InsertPtr@-$DynamicArrayBase@PAVElement@DirectUI@@V-$DoubleAllocationPolicy@PAVElement@DirectUI.c)
 *     ?GetIndexOf@?$DynamicArrayBase@PAVElement@DirectUI@@V?$DoubleAllocationPolicy@PAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QAEHPAVElement@2@@Z @ 0x698F7AAB (-GetIndexOf@-$DynamicArrayBase@PAVElement@DirectUI@@V-$DoubleAllocationPolicy@PAVElement@DirectU.c)
 *     ?Remove@?$DynamicArrayBase@PAVElement@DirectUI@@V?$DoubleAllocationPolicy@PAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QAEXII@Z @ 0x69C5A1FA (-Remove@-$DynamicArrayBase@PAVElement@DirectUI@@V-$DoubleAllocationPolicy@PAVElement@DirectUI@@@.c)
 */

struct DirectUI::Element *__thiscall MetadataLayout::_AddSpacerIfNeeded(
        _DWORD *this,
        DirectUI::Element *a2,
        _DWORD *a3)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *result; // eax
  struct DirectUI::Element *v6; // edi
  int v7; // ecx
  struct DirectUI::Element *v8; // [esp+8h] [ebp-4h] BYREF

  v4 = StrToID(L"PreviewMetadataSpacer");
  result = DirectUI::Element::FindDescendent(a2, v4);
  v6 = result;
  if ( result )
  {
    result = (struct DirectUI::Element *)DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::GetIndexOf(result);
    if ( result != (struct DirectUI::Element *)-1 )
      result = (struct DirectUI::Element *)DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Remove(
                                             result,
                                             v7);
    if ( this[6] == 3 )
    {
      result = (struct DirectUI::Element *)(*a3 & 0xFFFFFFF);
      if ( (unsigned int)result > 3 )
      {
        result = (struct DirectUI::Element *)DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
                                               a3,
                                               2,
                                               &v8);
        if ( (int)result >= 0 )
        {
          result = v8;
          *(_DWORD *)v8 = v6;
        }
      }
    }
  }
  return result;
}
