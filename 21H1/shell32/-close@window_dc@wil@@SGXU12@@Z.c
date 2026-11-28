/*
 * XREFs of ?close@window_dc@wil@@SGXU12@@Z @ 0x69D076C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall wil::window_dc::close(HDC hDC, HWND hWnd)
{
  return ReleaseDC(hWnd, hDC);
}
