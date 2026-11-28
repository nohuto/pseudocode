/*
 * XREFs of _lambda_01a2d77fc3fb3e05b268414b5414919e_::_lambda_invoker_stdcall_ @ 0x69C6B7B0
 * Callers:
 *     <none>
 * Callees:
 *     _SetWindowRelaunchProperties@24 @ 0x698FC5D0 (_SetWindowRelaunchProperties@24.c)
 */

int __stdcall lambda_01a2d77fc3fb3e05b268414b5414919e_::_lambda_invoker_stdcall_(HWND a1, int a2, int a3)
{
  if ( a2 == 1 )
    SetWindowRelaunchProperties(
      a1,
      (int)L"Microsoft.Windows.ControlPanel.FolderOptions",
      (int)L"%systemRoot%\\system32\\rundll32.exe %systemRoot%\\system32\\shell32.dll,Options_RunDLL 0",
      (int)L"shell32.dll,-210",
      (int)L"@shell32.dll,-22985",
      0);
  return 0;
}
