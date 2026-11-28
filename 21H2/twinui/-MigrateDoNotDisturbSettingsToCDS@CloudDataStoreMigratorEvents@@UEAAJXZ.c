/*
 * XREFs of ?MigrateDoNotDisturbSettingsToCDS@CloudDataStoreMigratorEvents@@UEAAJXZ @ 0x1800DF3D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180031AD0 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?MigrateQuietHoursProfileToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z @ 0x1800DF4F8 (-MigrateQuietHoursProfileToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z.c)
 *     ?MigrateQuietHoursSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXXZ @ 0x1800DF9B0 (-MigrateQuietHoursSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXXZ.c)
 *     ?MigrateQuietMomentSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z @ 0x1800DFE68 (-MigrateQuietMomentSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x180186F88 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 */

__int64 __fastcall CloudDataStoreMigratorEvents::MigrateDoNotDisturbSettingsToCDS(CloudDataStoreMigratorEvents *this)
{
  const char *v1; // r9
  __int64 result; // rax
  int v3; // eax
  CloudDataStoreMigratorEvents *v4; // rcx
  CloudDataStoreMigratorEvents *v5; // rcx
  CloudDataStoreMigratorEvents *v6; // rcx
  CloudDataStoreMigratorEvents *v7; // rcx
  CloudDataStoreMigratorEvents *v8; // rcx
  CloudDataStoreMigratorEvents *v9; // rcx
  CloudDataStoreMigratorEvents *v10; // rcx
  CloudDataStoreMigratorEvents *v11; // rcx
  CloudDataStoreMigratorEvents *v12; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v14; // [rsp+48h] [rbp+10h] BYREF

  try
  {
    if ( SHRegGetDWORD(
           HKEY_CURRENT_USER,
           (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Notifications\\QuietHours",
           (const WCHAR *)L"DoNotDisturbMigrationRunBefore",
           &v14) >= 0
      && v14 )
    {
      result = 0LL;
    }
    else
    {
      v3 = SHRegSetDWORD(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Notifications\\QuietHours",
             L"DoNotDisturbMigrationRunBefore",
             1u);
      v4 = retaddr;
      if ( v3 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x35,
          (__int64)"shell\\twinui\\clouddatastoremigratorevents\\lib\\clouddatastoremigratorevents.cpp",
          (const char *)(unsigned int)v3);
      CloudDataStoreMigratorEvents::MigrateQuietHoursSettingsToCDS(v4);
      CloudDataStoreMigratorEvents::MigrateQuietMomentSettingsToCDS(v5, L"QuietMomentScheduled");
      CloudDataStoreMigratorEvents::MigrateQuietMomentSettingsToCDS(v6, L"QuietMomentEmergency");
      CloudDataStoreMigratorEvents::MigrateQuietMomentSettingsToCDS(v7, L"QuietMomentFullScreen");
      CloudDataStoreMigratorEvents::MigrateQuietMomentSettingsToCDS(v8, L"QuietMomentPresentation");
      CloudDataStoreMigratorEvents::MigrateQuietMomentSettingsToCDS(v9, L"QuietMomentGame");
      CloudDataStoreMigratorEvents::MigrateQuietHoursProfileToCDS(v10, L"Microsoft.QuietHoursProfile.AlarmsOnly");
      CloudDataStoreMigratorEvents::MigrateQuietHoursProfileToCDS(v11, L"Microsoft.QuietHoursProfile.PriorityOnly");
      CloudDataStoreMigratorEvents::MigrateQuietHoursProfileToCDS(v12, L"Microsoft.QuietHoursProfile.Unrestricted");
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x45,
                           (unsigned int)"shell\\twinui\\clouddatastoremigratorevents\\lib\\clouddatastoremigratorevents.cpp",
                           v1);
  }
  return result;
}
