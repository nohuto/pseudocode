/*
 * XREFs of _lambda_5a5768e7851d5670cb17f2a994ecf84b_::_lambda_invoker_cdecl_ @ 0x18025F0E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_5a5768e7851d5670cb17f2a994ecf84b_::_lambda_invoker_cdecl_(HWND *a1)
{
  HMODULE ModuleHandleW; // rax

  ModuleHandleW = GetModuleHandleW(L"shell32");
  ShellMessageBoxW(ModuleHandleW, a1[7], (LPCWSTR)0x7503, (LPCWSTR)0x7502, 0x10u);
  return 0LL;
}
