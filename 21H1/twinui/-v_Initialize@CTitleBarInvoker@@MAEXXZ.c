/*
 * XREFs of ?v_Initialize@CTitleBarInvoker@@MAEXXZ @ 0x10238040
 * Callers:
 *     <none>
 * Callees:
 *     _SHRegGetUSDWORDW@12 @ 0x100B6CD7 (_SHRegGetUSDWORDW@12.c)
 */

void __thiscall CTitleBarInvoker::v_Initialize(CTitleBarInvoker *this)
{
  *((_DWORD *)this + 9) = SHRegGetUSDWORDW(
                            (int)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
                            (HKEY)L"InvokableTitleBarHoverDismissPct",
                            10);
  *((_DWORD *)this + 10) = SHRegGetUSDWORDW(
                             (int)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
                             (HKEY)L"InvokableTitleBarHoverDismissTime",
                             1000);
}
