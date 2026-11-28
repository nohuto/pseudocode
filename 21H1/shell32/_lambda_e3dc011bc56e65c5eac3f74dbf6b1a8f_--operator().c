/*
 * XREFs of _lambda_e3dc011bc56e65c5eac3f74dbf6b1a8f_::operator() @ 0x69D0E496
 * Callers:
 *     _lambda_caee9828675a3209d4d2c0873a2e5974_::_lambda_invoker_stdcall_ @ 0x69D0E240 (_lambda_caee9828675a3209d4d2c0873a2e5974_--_lambda_invoker_stdcall_.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall lambda_e3dc011bc56e65c5eac3f74dbf6b1a8f_::operator()(_DWORD *this, HWND hWnd)
{
  int v4; // [esp+8h] [ebp-8h] BYREF
  DWORD dwProcessId; // [esp+Ch] [ebp-4h] BYREF

  GetWindowThreadProcessId(hWnd, &dwProcessId);
  if ( this[1] == dwProcessId && IsWindowVisible(hWnd) && GetWindowBand(hWnd, &v4) && v4 == 1 )
    *(_DWORD *)*this = hWnd;
  return *(_DWORD *)*this == 0;
}
