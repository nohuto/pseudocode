/*
 * XREFs of FilterOnAttributes @ 0x180025380
 * Callers:
 *     ?_EnumerateFromItemStore@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAUIItemStore@@PEAH@Z @ 0x1800C0A24 (-_EnumerateFromItemStore@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAUIItemStore@@PEAH@Z.c)
 *     ?CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z @ 0x180206E00 (-CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?_FilterItem@@YA?AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIItemFilter@@PEAUIQueryContinue@@HK@Z @ 0x1804809B0 (-_FilterItem@@YA-AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStat.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall FilterOnAttributes(int a1, char a2, int a3)
{
  if ( (a1 & 0x20000000) != 0 )
  {
    if ( !a3 && (a1 & 0x400000) != 0 || (a2 & 0x20) == 0 )
      return 0LL;
  }
  else if ( (a2 & 0x40) == 0 )
  {
    return 0LL;
  }
  return (a1 & 0x80000) == 0 || a2 < 0;
}
