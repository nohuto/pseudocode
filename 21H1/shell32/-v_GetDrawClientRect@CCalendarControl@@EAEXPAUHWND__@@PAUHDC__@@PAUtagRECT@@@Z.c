/*
 * XREFs of ?v_GetDrawClientRect@CCalendarControl@@EAEXPAUHWND__@@PAUHDC__@@PAUtagRECT@@@Z @ 0x69A23560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall CCalendarControl::v_GetDrawClientRect(
        CCalendarControl *this,
        HWND hWnd,
        HDC a3,
        struct tagRECT *lpRect)
{
  if ( *((_DWORD *)this + 18) < 2u )
    CPropertyControlBase::v_GetDrawClientRect(this, hWnd, a3, lpRect);
  else
    GetClientRect(hWnd, lpRect);
}
