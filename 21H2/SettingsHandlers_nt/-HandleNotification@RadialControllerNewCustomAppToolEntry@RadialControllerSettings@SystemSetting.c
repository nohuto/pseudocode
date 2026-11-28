/*
 * XREFs of ?HandleNotification@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@EEAAXAEAURadialControllerNotificationItem@23@@Z @ 0x1801ABA30
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801901DC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?HandleNotification@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@MEAAXAEAURadialControllerNotificationItem@23@@Z @ 0x1801AC880 (-HandleNotification@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@MEAAX.c)
 */

void __fastcall SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry::HandleNotification(
        SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry *this,
        struct SystemSettings::RadialControllerSettings::RadialControllerNotificationItem *a2)
{
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollernewcustomapptoolentry.cpp",
    "na",
    102,
    "HandleNotification: notificationType=%d",
    *(_DWORD *)a2);
  if ( *(_DWORD *)a2 == 8 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry *)((char *)this + 32),
      L"IsEnabled");
  else
    SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::HandleNotification(this, a2);
}
