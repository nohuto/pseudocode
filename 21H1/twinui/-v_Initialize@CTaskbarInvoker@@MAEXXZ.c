/*
 * XREFs of ?v_Initialize@CTaskbarInvoker@@MAEXXZ @ 0x10238000
 * Callers:
 *     <none>
 * Callees:
 *     _SHRegGetUSDWORDW@12 @ 0x100B6CD7 (_SHRegGetUSDWORDW@12.c)
 */

void __thiscall CTaskbarInvoker::v_Initialize(CTaskbarInvoker *this)
{
  *((_DWORD *)this + 9) = SHRegGetUSDWORDW(
                            (int)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
                            (HKEY)L"InvokableTaskbarHoverDismissPct",
                            10);
  *((_DWORD *)this + 10) = SHRegGetUSDWORDW(
                             (int)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
                             (HKEY)L"InvokableTaskbarHoverDismissTime",
                             1000);
}
