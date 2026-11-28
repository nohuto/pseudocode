/*
 * XREFs of ?WindowToTakeForegroundProc@@YGJPAUHWND__@@IIJ@Z @ 0x102FD3E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LRESULT __stdcall WindowToTakeForegroundProc(HWND a1, UINT a2, WPARAM a3, LPARAM a4)
{
  if ( a2 == 2 )
    PostQuitMessage(0);
  return DefWindowProcW(a1, a2, a3, a4);
}
