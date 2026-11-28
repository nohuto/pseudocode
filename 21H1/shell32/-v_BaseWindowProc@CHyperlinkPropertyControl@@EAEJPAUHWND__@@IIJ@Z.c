/*
 * XREFs of ?v_BaseWindowProc@CHyperlinkPropertyControl@@EAEJPAUHWND__@@IIJ@Z @ 0x69B0F4F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?GetFont@CPropertyControlBase@@IAEPAUHFONT__@@PAU2@@Z @ 0x698BEB3C (-GetFont@CPropertyControlBase@@IAEPAUHFONT__@@PAU2@@Z.c)
 *     ?_OnNotify@CHyperlinkPropertyControl@@AAEHPAUtagNMHDR@@@Z @ 0x69B0E9CB (-_OnNotify@CHyperlinkPropertyControl@@AAEHPAUtagNMHDR@@@Z.c)
 *     ?v_BaseWindowProc@CPropertyControlBase@@MAEJPAUHWND__@@IIJ@Z @ 0x69BE8730 (-v_BaseWindowProc@CPropertyControlBase@@MAEJPAUHWND__@@IIJ@Z.c)
 */

int __thiscall CHyperlinkPropertyControl::v_BaseWindowProc(
        HFONT this,
        HWND hWnd,
        UINT Msg,
        unsigned int a4,
        struct tagNMHDR *a5)
{
  HFONT Font; // eax
  int v7; // eax
  LPARAM v9; // [esp+0h] [ebp-8h]

  if ( Msg == 48 )
  {
LABEL_4:
    Font = CPropertyControlBase::GetFont((CPropertyControlBase *)this, this);
    SendMessageW(*((HWND *)this + 52), 0x30u, (unsigned int)Font, v9);
    SafeRelease<IBrowserProgressSessionProvider>((int *)this + 56);
    v7 = 0;
    goto LABEL_5;
  }
  if ( Msg != 78 )
  {
    if ( Msg != 794 )
      return CPropertyControlBase::v_BaseWindowProc((CPropertyControlBase *)this, hWnd, Msg, a4, (int)a5);
    goto LABEL_4;
  }
  if ( !a5 || a5->hwndFrom != (HWND)*((_DWORD *)this + 52) )
    return CPropertyControlBase::v_BaseWindowProc((CPropertyControlBase *)this, hWnd, Msg, a4, (int)a5);
  v7 = CHyperlinkPropertyControl::_OnNotify((CHyperlinkPropertyControl *)this, a5);
LABEL_5:
  if ( !v7 )
    return CPropertyControlBase::v_BaseWindowProc((CPropertyControlBase *)this, hWnd, Msg, a4, (int)a5);
  return 1;
}
