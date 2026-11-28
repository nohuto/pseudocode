/*
 * XREFs of ?_InitializeValue@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@AEAAXXZ @ 0x1800A5890
 * Callers:
 *     ?GetValue@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800A5760 (-GetValue@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsSetByGroupPolicy@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800A5850 (-get_IsSetByGroupPolicy@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CPrivacyEnableAppsUseOfAccountInfo::_InitializeValue(
        SystemSettings::DataModel::CPrivacyEnableAppsUseOfAccountInfo *this)
{
  LSTATUS ValueW; // eax
  signed int v3; // ecx
  int v4; // eax
  DWORD v5; // [rsp+50h] [rbp+8h] BYREF
  int v6; // [rsp+58h] [rbp+10h] BYREF

  v5 = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Policies\\Microsoft\\Windows\\System",
             L"AllowUserInfoAccess",
             0x10u,
             0LL,
             &v6,
             &v5);
  v3 = (unsigned __int16)ValueW | 0x80070000;
  *((_BYTE *)this + 216) = 1;
  if ( ValueW <= 0 )
    v3 = ValueW;
  v4 = 0;
  if ( v3 >= 0 )
    v4 = v6;
  *((_DWORD *)this + 53) = v4;
  *((_BYTE *)this + 208) = v4 != 0;
}
