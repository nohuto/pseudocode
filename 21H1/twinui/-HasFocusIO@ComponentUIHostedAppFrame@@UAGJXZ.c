/*
 * XREFs of ?HasFocusIO@ComponentUIHostedAppFrame@@UAGJXZ @ 0x10320A70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ComponentUIHostedAppFrame::HasFocusIO(ComponentUIHostedAppFrame *this)
{
  HWND Focus; // eax

  Focus = GetFocus();
  return SHIsChildOrSelf(*((_DWORD *)this + 7), Focus);
}
