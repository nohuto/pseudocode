/*
 * XREFs of ?HandleNotification@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAAXAEAURadialControllerNotificationItem@23@@Z @ 0x180189770
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_AddAppToUIList@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@AEAAJAEAURadialControllerNotificationItem@23@@Z @ 0x1801898BC (-_AddAppToUIList@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@System.c)
 *     ?_RemoveAppFromUIList@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@AEAAJAEAURadialControllerNotificationItem@23@@Z @ 0x180189BF4 (-_RemoveAppFromUIList@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@S.c)
 *     ?_TryGetAppUIIndex@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@AEAAJAEAURadialControllerNotificationItem@23@PEA_N@Z @ 0x180189CE4 (-_TryGetAppUIIndex@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@Syst.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18018F3FC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

void __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting::HandleNotification(
        SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting *this,
        struct SystemSettings::RadialControllerSettings::RadialControllerNotificationItem *a2)
{
  int AppUIIndex; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  bool v6; // [rsp+48h] [rbp+10h] BYREF

  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    "na",
    0x53u,
    "HandleNotification: notificationType=%d",
    *(_DWORD *)a2);
  switch ( *(_DWORD *)a2 )
  {
    case 1:
    case 3:
      SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting::_AddAppToUIList(
        this,
        a2);
      break;
    case 4:
      SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting::_RemoveAppFromUIList(
        this,
        a2);
      break;
    case 5:
      v6 = 0;
      AppUIIndex = SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting::_TryGetAppUIIndex(
                     this,
                     a2,
                     &v6);
      if ( AppUIIndex < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x67,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)(unsigned int)AppUIIndex);
      break;
  }
}
