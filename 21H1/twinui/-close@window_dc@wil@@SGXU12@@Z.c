/*
 * XREFs of ?close@window_dc@wil@@SGXU12@@Z @ 0x102FB890
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHDC__@@P6GXUwindow_dc@wil@@@Z$1?close@23@SGX0@ZU?$integral_constant@I$0A@@wistd@@U23@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x102DD9E5 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHDC__@@P6GXUwindow_dc@wil@@@Z$1-close@.c)
 * Callees:
 *     <none>
 */

int __stdcall wil::window_dc::close(HDC hDC, HWND hWnd)
{
  return ReleaseDC(hWnd, hDC);
}
