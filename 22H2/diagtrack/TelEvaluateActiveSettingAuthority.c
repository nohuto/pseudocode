/*
 * XREFs of TelEvaluateActiveSettingAuthority @ 0x1800FDF80
 * Callers:
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18005A9D0 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     TelGetAllAllowedTelemetryTypes @ 0x1800FDF34 (TelGetAllAllowedTelemetryTypes.c)
 *     ?FetchDiagnosticsStats@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEAPEB_WIPEAUtagDIAGNOSTIC_DATA_GENERAL_STATS@@@Z @ 0x1801C7C2C (-FetchDiagnosticsStats@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEAPEB_WIPEAUtagDIAGNOSTIC_.c)
 *     ?DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801D5864 (-DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV-$ba.c)
 *     TelSetLocalTelemetrySetting @ 0x1802508E0 (TelSetLocalTelemetrySetting.c)
 * Callees:
 *     TelpEvaluateWithoutLicenseCheck @ 0x1800FE030 (TelpEvaluateWithoutLicenseCheck.c)
 *     TelIsRestrictivePolicySet @ 0x1800FEC70 (TelIsRestrictivePolicySet.c)
 *     TelpReadLocalSetting @ 0x1800FF884 (TelpReadLocalSetting.c)
 *     TelpDetermineIfAllowedToDisableTelemetry @ 0x180250ACC (TelpDetermineIfAllowedToDisableTelemetry.c)
 */

__int64 __fastcall TelEvaluateActiveSettingAuthority(int *a1, _DWORD *a2)
{
  int v4; // edi
  int v5; // eax
  int v7[6]; // [rsp+20h] [rbp-18h] BYREF
  char v8; // [rsp+50h] [rbp+18h] BYREF
  int v9; // [rsp+58h] [rbp+20h] BYREF

  v4 = TelpEvaluateWithoutLicenseCheck(v7);
  if ( v4 < 0 )
  {
    *a1 = 0;
  }
  else
  {
    *a1 = v7[0];
    if ( *a2 <= 1u && !(unsigned int)TelIsRestrictivePolicySet(L"ConfigureTelemetryOptInSettingsUx") )
    {
      v9 = 3;
      v8 = 1;
      v4 = TelpReadLocalSetting(&v8, &v9);
      if ( v4 < 0 )
        return (unsigned int)v4;
      if ( v8 )
      {
        v5 = v7[0];
        if ( v9 < v7[0] )
          v5 = v9;
        *a1 = v5;
      }
    }
  }
  if ( v4 >= 0 && !*a1 && !(unsigned __int8)TelpDetermineIfAllowedToDisableTelemetry() )
    *a1 = 1;
  return (unsigned int)v4;
}
