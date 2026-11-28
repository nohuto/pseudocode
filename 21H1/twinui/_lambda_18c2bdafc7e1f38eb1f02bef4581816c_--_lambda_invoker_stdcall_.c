/*
 * XREFs of _lambda_18c2bdafc7e1f38eb1f02bef4581816c_::_lambda_invoker_stdcall_ @ 0x10282A50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall lambda_18c2bdafc7e1f38eb1f02bef4581816c_::_lambda_invoker_stdcall_(_DWORD *a1)
{
  HMODULE ModuleHandleW; // eax
  HWND v3; // [esp-10h] [ebp-10h]

  v3 = (HWND)a1[8];
  ModuleHandleW = GetModuleHandleW(L"shell32");
  _ShellMessageBoxW(ModuleHandleW, v3, (LPCWSTR)0x7503, (LPCWSTR)0x7502, 0x10u);
  return 0;
}
