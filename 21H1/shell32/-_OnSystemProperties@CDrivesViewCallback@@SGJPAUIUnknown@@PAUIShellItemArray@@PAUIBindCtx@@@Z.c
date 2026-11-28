/*
 * XREFs of ?_OnSystemProperties@CDrivesViewCallback@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C23870
 * Callers:
 *     <none>
 * Callees:
 *     _ShellExecuteW@24 @ 0x69955350 (_ShellExecuteW@24.c)
 */

int __stdcall CDrivesViewCallback::_OnSystemProperties(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  ShellExecuteW(0, 0, L"ms-settings:about", 0, 0, 1);
  return 0;
}
