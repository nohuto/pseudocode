/*
 * XREFs of ?_IsChangingLockImageRestrictedByPolicies@CLockScreenBackgroundPicker@DataModel@SystemSettings@@AEAA_NXZ @ 0x18016BE8C
 * Callers:
 *     ?get_IsEnabled@CLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18016BDB0 (-get_IsEnabled@CLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18016BDF0 (-get_IsSetByGroupPolicy@CLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?IsChangingLockImageRestrictedByMDMPolicy@Personalization@SystemSettings@@YA_NXZ @ 0x1801306F4 (-IsChangingLockImageRestrictedByMDMPolicy@Personalization@SystemSettings@@YA_NXZ.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 */

char __fastcall SystemSettings::DataModel::CLockScreenBackgroundPicker::_IsChangingLockImageRestrictedByPolicies(
        SystemSettings::DataModel::CLockScreenBackgroundPicker *this,
        const CHAR *a2)
{
  DWORD v2; // eax
  char v3; // bl
  LSTATUS ValueW; // eax
  int v5; // ecx
  const CHAR *v7; // rdx
  SystemSettings::Personalization *v8; // rcx
  DWORD pcbData[4]; // [rsp+40h] [rbp-8B8h] BYREF
  _BYTE pvData[2192]; // [rsp+50h] [rbp-8A8h] BYREF

  v2 = `IsPPIEdition'::`2'::s_dwProductType;
  v3 = 0;
  if ( !`IsPPIEdition'::`2'::s_dwProductType )
  {
    GetProductInfo(0xAu, 0, 0, 0, &`IsPPIEdition'::`2'::s_dwProductType);
    v2 = 0;
    `IsPPIEdition'::`2'::s_dwProductType = 0;
  }
  if ( v2 == 119 )
  {
    memset_0(pvData, 0, sizeof(pvData));
    pcbData[0] = 2192;
    ValueW = RegGetValueW(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\PPI\\WelcomeSettings",
               L"CurrentBackgroundPath",
               2u,
               0LL,
               pvData,
               pcbData);
    v5 = -2147024896;
    if ( ValueW <= 0 )
      v5 = ValueW;
    return v5 >= 0;
  }
  else
  {
    if ( SHWindowsPolicy(&POLID_NoChangingLockScreen, a2)
      || SHWindowsPolicy(POLID_NoLockScreen, v7)
      || SystemSettings::Personalization::IsChangingLockImageRestrictedByMDMPolicy(v8) )
    {
      return 1;
    }
    return v3;
  }
}
