/*
 * XREFs of ?_GetLayoutList@MetadataLayout@@AAEPAV?$DynamicArray@PAVElement@DirectUI@@$0A@@DirectUI@@PAVElement@3@@Z @ 0x698CBDA1
 * Callers:
 *     ?UpdateDesiredSize@MetadataLayout@@UAE?AUtagSIZE@@PAVElement@DirectUI@@HHPAVSurface@4@@Z @ 0x698CBA60 (-UpdateDesiredSize@MetadataLayout@@UAE-AUtagSIZE@@PAVElement@DirectUI@@HHPAVSurface@4@@Z.c)
 * Callees:
 *     ?InsertPtr@?$DynamicArrayBase@PAVElement@DirectUI@@V?$DoubleAllocationPolicy@PAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QAEJIPAPAPAVElement@2@@Z @ 0x698CBE2F (-InsertPtr@-$DynamicArrayBase@PAVElement@DirectUI@@V-$DoubleAllocationPolicy@PAVElement@DirectUI.c)
 *     ??_G?$DynamicArray@PAVElement@DirectUI@@$0A@@DirectUI@@QAEPAXI@Z @ 0x698CBF9E (--_G-$DynamicArray@PAVElement@DirectUI@@$0A@@DirectUI@@QAEPAXI@Z.c)
 */

_DWORD *__thiscall MetadataLayout::_GetLayoutList(DirectUI::Layout *this, struct DirectUI::Element *a2)
{
  HANDLE ProcessHeap; // eax
  _DWORD *v3; // esi
  int inserted; // edi
  unsigned int v5; // ebx
  int *v6; // ecx
  HANDLE v8; // eax
  SIZE_T v9; // [esp-4h] [ebp-14h]
  int ChildFromLayoutIndex; // [esp+4h] [ebp-Ch]
  int *v11; // [esp+8h] [ebp-8h] BYREF
  DirectUI::Layout *v12; // [esp+Ch] [ebp-4h]

  LODWORD(v9) = 12;
  v12 = this;
  ProcessHeap = GetProcessHeap();
  v3 = HeapAlloc(ProcessHeap, 8u, v9);
  if ( v3 )
  {
    inserted = 0;
    v5 = 0;
    do
    {
      if ( v5 >= DirectUI::Layout::GetLayoutChildCount(v12, a2) )
        break;
      ChildFromLayoutIndex = DirectUI::Layout::GetChildFromLayoutIndex(v12, a2, v5, 0);
      if ( ChildFromLayoutIndex )
      {
        inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
                     *v3 & 0xFFFFFFF,
                     &v11);
        if ( inserted >= 0 )
        {
          v6 = v11;
          *v11 = ChildFromLayoutIndex;
        }
      }
      else
      {
        inserted = -2147418113;
      }
      ++v5;
    }
    while ( inserted >= 0 );
    if ( inserted < 0 )
    {
      DirectUI::DynamicArray<DirectUI::Element *,0>::`scalar deleting destructor'(v6);
      v8 = GetProcessHeap();
      HeapFree(v8, 0, v3);
      return 0;
    }
  }
  return v3;
}
