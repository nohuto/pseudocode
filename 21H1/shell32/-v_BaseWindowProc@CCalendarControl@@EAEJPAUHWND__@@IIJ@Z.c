/*
 * XREFs of ?v_BaseWindowProc@CCalendarControl@@EAEJPAUHWND__@@IIJ@Z @ 0x69A23270
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnNotify@CCalendarControl@@AAEJPAUtagNMHDR@@PAH@Z @ 0x69A22B57 (-_OnNotify@CCalendarControl@@AAEJPAUtagNMHDR@@PAH@Z.c)
 *     ?_SiteCommit@CCalendarControl@@AAEXH@Z @ 0x69A22F54 (-_SiteCommit@CCalendarControl@@AAEXH@Z.c)
 *     ?v_BaseWindowProc@CPropertyControlBase@@MAEJPAUHWND__@@IIJ@Z @ 0x69BE8730 (-v_BaseWindowProc@CPropertyControlBase@@MAEJPAUHWND__@@IIJ@Z.c)
 */

int __thiscall CCalendarControl::v_BaseWindowProc(HWND *this, HWND hWnd, UINT Msg, WPARAM wParam)
{
  int v4; // ebx
  int v6; // eax
  LPARAM v8; // [esp+0h] [ebp-10h]
  int v9; // [esp+Ch] [ebp-4h] BYREF

  v4 = 0;
  v9 = 0;
  if ( Msg > 0x109 )
  {
    if ( Msg != 275 )
    {
      if ( Msg != 522 && Msg != 786 )
        return CPropertyControlBase::v_BaseWindowProc((CPropertyControlBase *)this, hWnd, Msg, wParam, SHIDWORD(wParam));
      goto LABEL_13;
    }
    if ( (HWND)wParam != this[63] )
      return CPropertyControlBase::v_BaseWindowProc((CPropertyControlBase *)this, hWnd, Msg, wParam, SHIDWORD(wParam));
    CCalendarControl::_SiteCommit((CCalendarControl *)this, 1u);
    v6 = 1;
  }
  else
  {
    if ( Msg == 265 || Msg == 48 )
      goto LABEL_13;
    if ( Msg != 78 )
    {
      if ( Msg <= 0xFF || Msg > 0x105 && Msg != 263 )
        return CPropertyControlBase::v_BaseWindowProc((CPropertyControlBase *)this, hWnd, Msg, wParam, SHIDWORD(wParam));
LABEL_13:
      if ( (unsigned int)this[18] >= 2 )
        SendMessageW(this[16], Msg, wParam, v8);
      return CPropertyControlBase::v_BaseWindowProc((CPropertyControlBase *)this, hWnd, Msg, wParam, SHIDWORD(wParam));
    }
    v4 = CCalendarControl::_OnNotify(
           (CCalendarControl *)this,
           (void (__cdecl *)(HWND, UINT, UINT_PTR, DWORD))this,
           (struct tagNMHDR *)HIDWORD(wParam),
           &v9);
    v6 = v9;
  }
  if ( !v6 )
    return CPropertyControlBase::v_BaseWindowProc((CPropertyControlBase *)this, hWnd, Msg, wParam, SHIDWORD(wParam));
  return v4;
}
