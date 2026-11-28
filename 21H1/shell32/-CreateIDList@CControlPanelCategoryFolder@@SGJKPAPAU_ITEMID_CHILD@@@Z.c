/*
 * XREFs of ?CreateIDList@CControlPanelCategoryFolder@@SGJKPAPAU_ITEMID_CHILD@@@Z @ 0x6995F6D1
 * Callers:
 *     ?Next@CControlPanelCategoryEnum@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z @ 0x698A9C40 (-Next@CControlPanelCategoryEnum@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z.c)
 *     ?ParseDisplayName@CControlPanelCategoryFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x6995F5A0 (-ParseDisplayName@CControlPanelCategoryFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIS.c)
 * Callees:
 *     _ILCreate@4 @ 0x6995F71C (_ILCreate@4.c)
 */

int __fastcall CControlPanelCategoryFolder::CreateIDList(unsigned int a1, int *a2)
{
  int result; // eax
  int v5; // eax

  result = -2147024809;
  if ( a2 )
  {
    *a2 = 0;
    if ( a1 < 0xC )
    {
      v5 = ILCreate(14);
      if ( v5 )
      {
        *(_WORD *)v5 = 12;
        *(_DWORD *)(v5 + 4) = 970858884;
        *(_WORD *)(v5 + 2) = 1;
        *(_DWORD *)(v5 + 8) = a1;
        *a2 = v5;
        return 0;
      }
      else
      {
        return -2147024882;
      }
    }
  }
  return result;
}
