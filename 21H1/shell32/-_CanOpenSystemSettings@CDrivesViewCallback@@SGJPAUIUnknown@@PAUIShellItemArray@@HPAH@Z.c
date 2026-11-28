/*
 * XREFs of ?_CanOpenSystemSettings@CDrivesViewCallback@@SGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69C233C0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSystemSettingsEnabled@@YG_NXZ @ 0x69C22EC7 (-IsSystemSettingsEnabled@@YG_NXZ.c)
 */

int __thiscall CDrivesViewCallback::_CanOpenSystemSettings(
        void *this,
        struct IUnknown *a2,
        struct IShellItemArray *a3,
        int a4,
        int *a5)
{
  *a5 = IsSystemSettingsEnabled(this) != 0 ? 0 : 2;
  return 0;
}
