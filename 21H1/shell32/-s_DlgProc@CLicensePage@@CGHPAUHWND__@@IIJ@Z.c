/*
 * XREFs of ?s_DlgProc@CLicensePage@@CGHPAUHWND__@@IIJ@Z @ 0x69B41AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnInitDialog@CLicensePage@@AAEJXZ @ 0x69B40BB2 (-_OnInitDialog@CLicensePage@@AAEJXZ.c)
 */

int __stdcall CLicensePage::s_DlgProc(HWND hWnd, unsigned int a2, unsigned int a3, int a4)
{
  int v4; // edi
  CLicensePage *WindowLongW; // eax

  v4 = 0;
  WindowLongW = (CLicensePage *)GetWindowLongW(hWnd, 8);
  if ( a2 == 272 )
  {
    SetWindowLongW(hWnd, 8, *(_DWORD *)(a4 + 28));
    WindowLongW = *(CLicensePage **)(a4 + 28);
    *((_DWORD *)WindowLongW + 2) = hWnd;
  }
  if ( WindowLongW && a2 == 272 )
    return CLicensePage::_OnInitDialog(WindowLongW);
  return v4;
}
