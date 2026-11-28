/*
 * XREFs of IsRoamingEnabled @ 0x1802043D8
 * Callers:
 *     ?SyncThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x18013708C (-SyncThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?OnSingletonInit@CMeteredSettingSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x180147AB0 (-OnSingletonInit@CMeteredSettingSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     IsSettingSyncEnabledSkipUserPolicyCheck @ 0x1802044BC (IsSettingSyncEnabledSkipUserPolicyCheck.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingSyncRemovalDisableAllUploadsAndDownloads@@@details@wil@@QEAA_NXZ @ 0x18020474C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingSyncRemovalDisableAllUploa.c)
 *     SettingSync_IsAllowedByGroupPolicy @ 0x180204BD8 (SettingSync_IsAllowedByGroupPolicy.c)
 */

bool __fastcall IsRoamingEnabled(__int64 a1)
{
  char v1; // bl
  LSTATUS ValueW; // eax
  signed int v3; // ecx
  int v4; // eax
  __int64 pcbData; // [rsp+50h] [rbp+8h] BYREF
  int pvData; // [rsp+58h] [rbp+10h] BYREF
  int v8; // [rsp+60h] [rbp+18h] BYREF

  pcbData = a1;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingSyncRemovalDisableAllUploadsAndDownloads>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SettingSyncRemovalDisableAllUploadsAndDownloads>::GetImpl'::`2'::impl) )
    goto LABEL_15;
  if ( !(unsigned __int8)IsSettingSyncEnabledSkipUserPolicyCheck(&v8) )
    goto LABEL_14;
  v1 = 1;
  LODWORD(pcbData) = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\SettingSync",
             L"SyncPolicy",
             0x10u,
             0LL,
             &pvData,
             (LPDWORD)&pcbData);
  v3 = (unsigned __int16)ValueW | 0x80070000;
  if ( ValueW <= 0 )
    v3 = ValueW;
  if ( v3 < 0 )
  {
    if ( v3 == -2147024894 )
    {
      if ( !(unsigned int)SettingSync_IsAllowedByGroupPolicy(0LL)
        && (unsigned int)SettingSync_IsAllowedByGroupPolicy(1LL) )
      {
        v1 = 4;
      }
      v3 = 0;
    }
  }
  else
  {
    v1 = pvData;
  }
  if ( v3 >= 0 && (v1 & 4) != 0 )
LABEL_15:
    v4 = 7;
  else
LABEL_14:
    v4 = v8;
  return v4 == 0;
}
