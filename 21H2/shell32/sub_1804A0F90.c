/*
 * XREFs of sub_1804A0F90 @ 0x1804A0F90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804A0768 @ 0x1804A0768 (sub_1804A0768.c)
 */

LRESULT __fastcall sub_1804A0F90(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  LONG_PTR WindowLongPtrW; // rax

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  if ( WindowLongPtrW )
    return sub_1804A0768(WindowLongPtrW, hWnd, Msg, wParam, lParam);
  else
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
}
