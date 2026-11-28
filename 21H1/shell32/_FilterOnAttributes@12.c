/*
 * XREFs of _FilterOnAttributes@12 @ 0x698A7C03
 * Callers:
 *     ?_EnumerateFromItemStore@CShellFolderSetEnumTask@@AAEJPAUIShellFolder@@PAUIItemStore@@PAH@Z @ 0x698A7A89 (-_EnumerateFromItemStore@CShellFolderSetEnumTask@@AAEJPAUIShellFolder@@PAUIItemStore@@PAH@Z.c)
 *     ?CreateEnumIDListFromContents@CDefView@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@KPAPAUIEnumIDList@@@Z @ 0x69A3CD80 (-CreateEnumIDListFromContents@CDefView@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@KPAPAUIEnumIDList@@@Z.c)
 *     ?_FilterItem@@YG?AW4ITEM_FLAGS@@PAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@PAUIViewStateInfo@@PAUIItemFilter@@PAUIQueryContinue@@HK@Z @ 0x69C2AC70 (-_FilterItem@@YG-AW4ITEM_FLAGS@@PAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@PAUIViewStateInf.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall FilterOnAttributes(int a1, char a2, int a3)
{
  if ( (a1 & 0x20000000) != 0 )
  {
    if ( !a3 && (a1 & 0x400000) != 0 || (a2 & 0x20) == 0 )
      return 0;
  }
  else if ( (a2 & 0x40) == 0 )
  {
    return 0;
  }
  return (a1 & 0x80000) == 0 || a2 < 0;
}
