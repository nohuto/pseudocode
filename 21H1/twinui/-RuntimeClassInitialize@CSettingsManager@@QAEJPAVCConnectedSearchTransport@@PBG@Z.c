/*
 * XREFs of ?RuntimeClassInitialize@CSettingsManager@@QAEJPAVCConnectedSearchTransport@@PBG@Z @ 0x10212E34
 * Callers:
 *     ??$MakeAndInitialize@VCSettingsManager@@V1@PAVCConnectedSearchTransport@@PBG@Details@WRL@Microsoft@@YGJPAPAVCSettingsManager@@$$QAPAVCConnectedSearchTransport@@$$QAPBG@Z @ 0x101F3015 (--$MakeAndInitialize@VCSettingsManager@@V1@PAVCConnectedSearchTransport@@PBG@Details@WRL@Microso.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x100AAE1F (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 *     ?_DeleteSettingsCharmStrings@CSettingsManager@@AAEXXZ @ 0x102135AA (-_DeleteSettingsCharmStrings@CSettingsManager@@AAEXXZ.c)
 *     ?_InitializeFamilySafety@CSettingsManager@@AAEJXZ @ 0x10213649 (-_InitializeFamilySafety@CSettingsManager@@AAEJXZ.c)
 *     ?_LoadSafeSearchSettingForRestrictedCountries@CSettingsManager@@AAEXPBG@Z @ 0x1021375B (-_LoadSafeSearchSettingForRestrictedCountries@CSettingsManager@@AAEXPBG@Z.c)
 */

int __thiscall CSettingsManager::RuntimeClassInitialize(
        CSettingsManager *this,
        struct CConnectedSearchTransport *a2,
        unsigned __int16 *a3)
{
  bool v4; // zf
  int v5; // eax
  CSettingsManager *v6; // ecx
  unsigned int v8; // [esp+0h] [ebp-14h]
  unsigned int v9; // [esp+0h] [ebp-14h]
  unsigned int v10; // [esp+0h] [ebp-14h]
  unsigned int v11; // [esp+0h] [ebp-14h]
  unsigned int v12; // [esp+0h] [ebp-14h]
  const unsigned __int16 *v13; // [esp+0h] [ebp-14h]
  const unsigned __int16 *v14; // [esp+0h] [ebp-14h]
  const unsigned __int16 *v15; // [esp+0h] [ebp-14h]
  int *v16; // [esp+4h] [ebp-10h]
  int *v17; // [esp+4h] [ebp-10h]
  int *v18; // [esp+4h] [ebp-10h]
  int *v19; // [esp+4h] [ebp-10h]
  int *v20; // [esp+4h] [ebp-10h]
  unsigned int *v21; // [esp+4h] [ebp-10h]
  unsigned int *v22; // [esp+4h] [ebp-10h]
  unsigned int *v23; // [esp+4h] [ebp-10h]
  int pvData; // [esp+Ch] [ebp-8h] BYREF
  unsigned __int16 v25[2]; // [esp+10h] [ebp-4h] BYREF

  Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((int *)this + 3, (int)a2);
  if ( (SHRegGetBOOLWithREGSAM(
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
          HKEY_CURRENT_USER,
          (const WCHAR *)&stru_1003F5BC,
          0,
          v25,
          v8,
          v16) & 0x80000000) != 0 )
  {
    if ( (SHRegGetBOOLWithREGSAM(
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
            HKEY_LOCAL_MACHINE,
            (const WCHAR *)&stru_1003F5BC,
            0,
            v25,
            v9,
            v17) & 0x80000000) != 0 )
      goto LABEL_5;
  }
  else
  {
    *((_BYTE *)this + 61) = 0;
  }
  *((_BYTE *)this + 48) = *(_DWORD *)v25 != 0;
LABEL_5:
  if ( (SHRegGetBOOLWithREGSAM(
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
          HKEY_CURRENT_USER,
          (const WCHAR *)&stru_1003F5E8,
          0,
          v25,
          v9,
          v17) & 0x80000000) == 0 )
  {
    v4 = *(_DWORD *)v25 == 0;
    *((_BYTE *)this + 62) = 0;
    *((_BYTE *)this + 49) = !v4;
  }
  if ( (SHRegGetBOOLWithREGSAM(
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
          HKEY_CURRENT_USER,
          (const WCHAR *)&stru_1003F698,
          0,
          v25,
          v10,
          v18) & 0x80000000) == 0 )
  {
    v4 = *(_DWORD *)v25 == 0;
    *((_BYTE *)this + 63) = 0;
    *((_BYTE *)this + 50) = !v4;
  }
  if ( (SHRegGetBOOLWithREGSAM(
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
          HKEY_CURRENT_USER,
          (const WCHAR *)&stru_1003F6F8,
          0,
          v25,
          v11,
          v19) & 0x80000000) != 0 )
  {
    if ( (SHRegGetBOOLWithREGSAM(
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
            HKEY_LOCAL_MACHINE,
            (const WCHAR *)&stru_1003F6F8,
            0,
            v25,
            v12,
            v20) & 0x80000000) != 0 )
      goto LABEL_13;
  }
  else
  {
    *((_BYTE *)this + 64) = 0;
  }
  *((_BYTE *)this + 51) = *(_DWORD *)v25 != 0;
LABEL_13:
  if ( (SHRegGetBOOLWithREGSAM(
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
          HKEY_CURRENT_USER,
          (const WCHAR *)&stru_1003F62C,
          0,
          v25,
          v12,
          v20) & 0x80000000) == 0 )
  {
    v4 = *(_DWORD *)v25 == 0;
    *((_BYTE *)this + 65) = 0;
    *((_BYTE *)this + 52) = !v4;
  }
  if ( SHRegGetDWORD(
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         HKEY_CURRENT_USER,
         (const WCHAR *)&stru_1003F664,
         &pvData,
         v13,
         v21) < 0 )
  {
    CSettingsManager::_LoadSafeSearchSettingForRestrictedCountries(this, a3);
  }
  else
  {
    *((_DWORD *)this + 14) = pvData;
    *((_BYTE *)this + 66) = 0;
  }
  if ( SHRegGetDWORD(
         (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\LocationAndSensors",
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)&stru_1003F888,
         (char *)this + 68,
         v14,
         v22) >= 0
    && !*((_DWORD *)this + 17) )
  {
    SHRegGetDWORD(
      (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\LocationAndSensors",
      HKEY_CURRENT_USER,
      (const WCHAR *)&stru_1003F888,
      (char *)this + 68,
      v15,
      v23);
  }
  if ( (SHRegGetBOOLWithREGSAM(
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
          HKEY_CURRENT_USER,
          (const WCHAR *)&stru_1003F7B0,
          0,
          v25,
          (unsigned int)v15,
          (int *)v23) & 0x80000000) == 0 )
    *((_BYTE *)this + 60) = *(_DWORD *)v25 != 0;
  v5 = SHWindowsPolicy(POLID_ConnectedSearchUseWeb);
  if ( v5 >= 0 )
  {
    if ( v5 )
      goto LABEL_28;
    goto LABEL_27;
  }
  if ( !*((_BYTE *)this + 48) )
LABEL_27:
    CSettingsManager::_DeleteSettingsCharmStrings(v6);
LABEL_28:
  SHWindowsPolicy(POLID_ConnectedSearchUseWebOverMeteredConnections);
  return CSettingsManager::_InitializeFamilySafety(this);
}
