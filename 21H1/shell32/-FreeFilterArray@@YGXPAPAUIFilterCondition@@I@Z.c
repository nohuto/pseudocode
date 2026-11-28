/*
 * XREFs of ?FreeFilterArray@@YGXPAPAUIFilterCondition@@I@Z @ 0x6992B7EE
 * Callers:
 *     ?SHGetFilterFromIDList@@YGJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAPAUIFilterCondition@@@Z @ 0x6992B790 (-SHGetFilterFromIDList@@YGJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAPAUIFilterCondition@@@Z.c)
 *     ?SHGetFiltersFromIDList@@YGJPBU_ITEMID_CHILD@@PAPAPAUIFilterCondition@@PAI@Z @ 0x6992B857 (-SHGetFiltersFromIDList@@YGJPBU_ITEMID_CHILD@@PAPAPAUIFilterCondition@@PAI@Z.c)
 *     ?SetIDList@CItemStoreFilter@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699475A0 (-SetIDList@CItemStoreFilter@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SHAppendFiltersToIDList@@YGJPBU_ITEMID_CHILD@@PAPAUIFilterCondition@@IPAPAU1@@Z @ 0x69A44431 (-SHAppendFiltersToIDList@@YGJPBU_ITEMID_CHILD@@PAPAUIFilterCondition@@IPAPAU1@@Z.c)
 *     ?SHSetFilterToIDList@@YGJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAUIFilterCondition@@PAPAU1@@Z @ 0x69A44CB2 (-SHSetFilterToIDList@@YGJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAUIFilterCondition@@PAPAU1@@Z.c)
 *     _SHReplaceFilterInIDList@20 @ 0x69AC4506 (_SHReplaceFilterInIDList@20.c)
 *     _SHGetFilterNameForIDList@8 @ 0x69B86FE0 (_SHGetFilterNameForIDList@8.c)
 *     _AppendFolderFiltersToIDList@12 @ 0x69CB8F52 (_AppendFolderFiltersToIDList@12.c)
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 */

void __fastcall FreeFilterArray(int *a1, int a2)
{
  int v3; // edi
  int *v4; // ebx

  v3 = a2;
  if ( a1 )
  {
    if ( a2 )
    {
      v4 = a1;
      do
      {
        SafeRelease<IFolderFilter>(v4++);
        --v3;
      }
      while ( v3 );
    }
    CoTaskMemFree(a1);
  }
}
