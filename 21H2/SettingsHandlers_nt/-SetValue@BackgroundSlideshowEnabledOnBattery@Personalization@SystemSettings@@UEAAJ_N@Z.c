/*
 * XREFs of ?SetValue@BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x1800FAE50
 * Callers:
 *     <none>
 * Callees:
 *     ??$SlideshowEnableOnBatteryChanged@U_GUID@@AEA_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEA_N@Z @ 0x1800FEFC8 (--$SlideshowEnableOnBatteryChanged@U_GUID@@AEA_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEA_N@Z.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x18012C184 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 */

__int64 __fastcall SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery::SetValue(
        SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery *this,
        char a2)
{
  struct SystemSettings::DataModel::ISettingItemTelemetry *v4; // r8
  GUID *v5; // rdx
  __int128 v7; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v8[16]; // [rsp+40h] [rbp-10h] BYREF
  DWORD AcValueIndex; // [rsp+80h] [rbp+30h] BYREF
  char v10; // [rsp+88h] [rbp+38h] BYREF
  DWORD DcValueIndex; // [rsp+90h] [rbp+40h] BYREF
  GUID *ActivePolicyGuid; // [rsp+98h] [rbp+48h] BYREF

  v10 = a2;
  ActivePolicyGuid = 0LL;
  if ( !PowerGetActiveScheme(0LL, &ActivePolicyGuid) )
  {
    if ( PowerReadDCValueIndex(0LL, ActivePolicyGuid, &SubGroupOfPowerSettingsGuid, &PowerSettingGuid, &DcValueIndex)
      || PowerReadACValueIndex(0LL, ActivePolicyGuid, &SubGroupOfPowerSettingsGuid, &PowerSettingGuid, &AcValueIndex) )
    {
      goto LABEL_12;
    }
    if ( AcValueIndex && DcValueIndex )
    {
      v5 = ActivePolicyGuid;
      if ( a2 )
      {
        PowerWriteDCValueIndex(0LL, ActivePolicyGuid, &SubGroupOfPowerSettingsGuid, &PowerSettingGuid, 0);
        PowerWriteACValueIndex(0LL, ActivePolicyGuid, &SubGroupOfPowerSettingsGuid, &PowerSettingGuid, 0);
        goto LABEL_11;
      }
    }
    else
    {
      v5 = ActivePolicyGuid;
      if ( a2 )
      {
        PowerWriteDCValueIndex(0LL, ActivePolicyGuid, &SubGroupOfPowerSettingsGuid, &PowerSettingGuid, 0);
LABEL_11:
        PowerSetActiveScheme(0LL, ActivePolicyGuid);
LABEL_12:
        LocalFree(ActivePolicyGuid);
        goto LABEL_13;
      }
    }
    PowerWriteDCValueIndex(0LL, v5, &SubGroupOfPowerSettingsGuid, &PowerSettingGuid, 1u);
    goto LABEL_11;
  }
LABEL_13:
  v7 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                    (SystemSettings::Personalization *)v8,
                    (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                    v4);
  ThemeSettingsTelemetry::SlideshowEnableOnBatteryChanged<_GUID,bool &>(&v7, &v10);
  return 0LL;
}
