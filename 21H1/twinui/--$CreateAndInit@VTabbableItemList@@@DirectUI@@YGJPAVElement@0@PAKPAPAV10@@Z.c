/*
 * XREFs of ??$CreateAndInit@VTabbableItemList@@@DirectUI@@YGJPAVElement@0@PAKPAPAV10@@Z @ 0x10376886
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VTabbableItemList@@VItemList@DirectUI@@V?$StandardCreator@VTabbableItemList@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x10377DB0 (-CreateInstance@-$ClassInfo@VTabbableItemList@@VItemList@DirectUI@@V-$StandardCreator@VTabbableI.c)
 * Callees:
 *     <none>
 */

int __fastcall DirectUI::CreateAndInit<TabbableItemList>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Selector **a3)
{
  HANDLE ProcessHeap; // eax
  DirectUI::ItemList *v5; // eax
  DirectUI::Selector *v6; // esi
  int v7; // edi
  SIZE_T v9; // [esp-4h] [ebp-14h]

  LODWORD(v9) = 132;
  *a3 = 0;
  ProcessHeap = GetProcessHeap();
  v5 = (DirectUI::ItemList *)HeapAlloc(ProcessHeap, 8u, v9);
  v6 = v5;
  if ( !v5 )
    return -2147024882;
  DirectUI::ItemList::ItemList(v5);
  *(_DWORD *)v6 = &TabbableItemList::`vftable';
  v7 = DirectUI::Selector::Initialize(v6, a1, a2);
  if ( v7 < 0 )
    DirectUI::Element::Destroy(v6, 0);
  else
    *a3 = v6;
  return v7;
}
