/*
 * XREFs of ?SetValue@TaskbarFeedsOpenOnHover@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x1801749A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@_N@Z @ 0x180178514 (-SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@_.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarFeedsOpenOnHover::SetValue(
        SystemSettings::Taskbar::TaskbarFeedsOpenOnHover *this,
        char a2,
        __int64 a3)
{
  LOBYTE(a3) = a2;
  SystemSettings::Taskbar::TaskbarSettingsSingleton::SetTaskbarSetting(this, 12LL, a3);
  return 0LL;
}
