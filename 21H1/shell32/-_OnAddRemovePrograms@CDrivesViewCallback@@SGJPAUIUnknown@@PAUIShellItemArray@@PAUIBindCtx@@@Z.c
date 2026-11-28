/*
 * XREFs of ?_OnAddRemovePrograms@CDrivesViewCallback@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C235E0
 * Callers:
 *     <none>
 * Callees:
 *     _ShellExecuteW@24 @ 0x69955350 (_ShellExecuteW@24.c)
 */

int __stdcall CDrivesViewCallback::_OnAddRemovePrograms(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  ShellExecuteW(0, 0, L"ms-settings:appsfeatures", 0, 0, 1);
  return 0;
}
