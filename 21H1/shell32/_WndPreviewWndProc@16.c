/*
 * XREFs of _WndPreviewWndProc@16 @ 0x69A160D0
 * Callers:
 *     <none>
 * Callees:
 *     _WndPreviewPaint@8 @ 0x69A15C76 (_WndPreviewPaint@8.c)
 */

int __stdcall WndPreviewWndProc(HWND hWnd, UINT a2, WPARAM a3, LPARAM a4)
{
  int v5; // ecx

  if ( a2 != 15 )
    return DefWindowProcW(hWnd, a2, a3, a4);
  GetParent(hWnd);
  WndPreviewPaint(v5, hWnd);
  return 0;
}
