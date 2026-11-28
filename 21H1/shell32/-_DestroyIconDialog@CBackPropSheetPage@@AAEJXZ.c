/*
 * XREFs of ?_DestroyIconDialog@CBackPropSheetPage@@AAEJXZ @ 0x69C93DE7
 * Callers:
 *     ?_BackgroundDlgProc@CBackPropSheetPage@@AAEHPAUHWND__@@IIJ@Z @ 0x69C93906 (-_BackgroundDlgProc@CBackPropSheetPage@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?Release@CDesktopIconPropSheetPage@@UAGKXZ @ 0x69C87500 (-Release@CDesktopIconPropSheetPage@@UAGKXZ.c)
 *     ?ReleaseActiveDesktop@@YGJPAPAUIActiveDesktop@@@Z @ 0x69C93629 (-ReleaseActiveDesktop@@YGJPAPAUIActiveDesktop@@@Z.c)
 */

int __thiscall CBackPropSheetPage::_DestroyIconDialog(IUnknown **this)
{
  if ( this[1375] )
  {
    ReleaseActiveDesktop((int *)&g_pActiveDesk);
    ReleaseActiveDesktop((int *)&g_pActiveDeskAdv);
    IUnknown_SetSite(this[1375], 0);
    CDesktopIconPropSheetPage::Release((CDesktopIconPropSheetPage *)this[1375]);
  }
  return -2147467259;
}
