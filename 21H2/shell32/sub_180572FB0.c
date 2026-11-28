/*
 * XREFs of sub_180572FB0 @ 0x180572FB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_180572FB0(HWND hWnd, WPARAM wParam, LPARAM lParam)
{
  unsigned int v3; // edi
  unsigned int v5; // esi

  if ( hWnd )
  {
    v3 = lParam;
    v5 = wParam;
    if ( IsWindow(hWnd) )
      SendMessageW(hWnd, 0x42Bu, v5, v3);
  }
}
