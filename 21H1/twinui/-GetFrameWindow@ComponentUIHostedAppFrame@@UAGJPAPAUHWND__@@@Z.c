/*
 * XREFs of ?GetFrameWindow@ComponentUIHostedAppFrame@@UAGJPAPAUHWND__@@@Z @ 0x100D14E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ComponentUIHostedAppFrame::GetFrameWindow(ComponentUIHostedAppFrame *this, HWND *a2)
{
  *a2 = (HWND)*((_DWORD *)this + 14);
  return 0;
}
