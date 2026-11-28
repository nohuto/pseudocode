/*
 * XREFs of ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@PAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG3I_NPA_N@Z @ 0x103E6169
 * Callers:
 *     ?_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@PAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG3_N@Z @ 0x103E5EE6 (-_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@PAU_SECURITY_ATT.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG1PAUIPropertyStore@@I_N3@Z @ 0x103E704F (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES.c)
 * Callees:
 *     ?SHRegSetBOOL@@YGJPAUHKEY__@@PBG1H@Z @ 0x101024D0 (-SHRegSetBOOL@@YGJPAUHKEY__@@PBG1H@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _CoTaskMemFree@4 @ 0x10126CBA (_CoTaskMemFree@4.c)
 *     ?SHRegSetString@@YGJPAUHKEY__@@PBG11@Z @ 0x102083EE (-SHRegSetString@@YGJPAUHKEY__@@PBG11@Z.c)
 *     _WPP_SF_Sd@24 @ 0x102B0DB2 (_WPP_SF_Sd@24.c)
 *     _WPP_SF_Sdd@28 @ 0x102B0E16 (_WPP_SF_Sdd@28.c)
 *     ?_UpdateWPNPlatform@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG_N@Z @ 0x103E75FC (-_UpdateWPNPlatform@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 *     ?GetPackageFullNameFromAppId@@YGJPBGPAPAG@Z @ 0x103E821F (-GetPackageFullNameFromAppId@@YGJPBGPAPAG@Z.c)
 *     ?GetVersionFromPackageFullName@@YGJPBGPAGI@Z @ 0x103E8835 (-GetVersionFromPackageFullName@@YGJPBGPAGI@Z.c)
 */

int __stdcall CLockScreenApplicationManagerBase::_AddAppAtOrder(
        HKEY a1,
        _SECURITY_ATTRIBUTES *a2,
        int a3,
        const WCHAR *lpSubKey,
        BYTE *a5,
        _SECURITY_ATTRIBUTES *a6,
        unsigned __int8 a7,
        bool *a8)
{
  const unsigned __int16 *v8; // ecx
  int PackageFullNameFromAppId; // esi
  LSTATUS v10; // eax
  bool v11; // sf
  LSTATUS v12; // eax
  bool v13; // sf
  char v14; // bl
  const unsigned __int16 *v16; // [esp+0h] [ebp-234h]
  unsigned __int16 *v17; // [esp+0h] [ebp-234h]
  const unsigned __int16 *v18; // [esp+0h] [ebp-234h]
  const unsigned __int16 *v19; // [esp+0h] [ebp-234h]
  const unsigned __int16 *v20; // [esp+0h] [ebp-234h]
  const unsigned __int16 *v21; // [esp+0h] [ebp-234h]
  unsigned __int16 **v22; // [esp+4h] [ebp-230h]
  unsigned int v23; // [esp+4h] [ebp-230h]
  const unsigned __int16 *v24; // [esp+4h] [ebp-230h]
  const unsigned __int16 *v25; // [esp+4h] [ebp-230h]
  int v26; // [esp+4h] [ebp-230h]
  const unsigned __int16 *v27; // [esp+4h] [ebp-230h]
  DWORD dwDisposition; // [esp+Ch] [ebp-228h] BYREF
  BYTE *lpData; // [esp+10h] [ebp-224h]
  HKEY hKey; // [esp+18h] [ebp-21Ch]
  LPSECURITY_ATTRIBUTES lpSecurityAttributes; // [esp+1Ch] [ebp-218h] BYREF
  LPVOID pv; // [esp+20h] [ebp-214h]
  HKEY phkResult; // [esp+24h] [ebp-210h] BYREF
  BYTE Data[520]; // [esp+28h] [ebp-20Ch] BYREF

  hKey = a1;
  lpSecurityAttributes = a2;
  lpData = a5;
  if ( a8 )
    *a8 = 1;
  PackageFullNameFromAppId = GetPackageFullNameFromAppId(v16, v22);
  if ( PackageFullNameFromAppId >= 0 )
  {
    PackageFullNameFromAppId = GetVersionFromPackageFullName(v8, v17, v23);
    if ( PackageFullNameFromAppId < 0 )
      goto LABEL_28;
    v10 = RegCreateKeyExW(hKey, lpSubKey, 0, 0, 0, 0x2001Fu, lpSecurityAttributes, &phkResult, &dwDisposition);
    PackageFullNameFromAppId = v10;
    v11 = v10 < 0;
    if ( v10 > 0 )
    {
      PackageFullNameFromAppId = (unsigned __int16)v10 | 0x80070000;
      v11 = 1;
    }
    if ( v11 )
    {
LABEL_28:
      v14 = (char)a6;
LABEL_29:
      CoTaskMemFree(pv);
      if ( PackageFullNameFromAppId >= 0 )
        return PackageFullNameFromAppId;
      goto LABEL_32;
    }
    lpSecurityAttributes = a6;
    v12 = RegSetValueExW(phkResult, L"UiOrder", 0, 4u, (const BYTE *)&lpSecurityAttributes, 4u);
    PackageFullNameFromAppId = v12;
    v13 = v12 < 0;
    if ( v12 > 0 )
    {
      PackageFullNameFromAppId = (unsigned __int16)v12 | 0x80070000;
      v13 = 1;
    }
    if ( !v13 )
    {
      PackageFullNameFromAppId = SHRegSetString(0, phkResult, (const WCHAR *)&stru_100967A8, (BYTE *)pv, v18, v24);
      if ( PackageFullNameFromAppId >= 0 )
      {
        PackageFullNameFromAppId = SHRegSetString(0, phkResult, L"Version", Data, v19, v25);
        if ( PackageFullNameFromAppId >= 0 )
        {
          PackageFullNameFromAppId = SHRegSetBOOL(
                                       0,
                                       phkResult,
                                       (const WCHAR *)&stru_100967D8,
                                       (const unsigned __int16 *)a7,
                                       v20,
                                       v26);
          if ( PackageFullNameFromAppId >= 0 )
          {
            if ( lpData )
              PackageFullNameFromAppId = SHRegSetString(0, phkResult, (const WCHAR *)&stru_100967F0, lpData, v21, v27);
            if ( PackageFullNameFromAppId >= 0 )
            {
              PackageFullNameFromAppId = CLockScreenApplicationManagerBase::_UpdateWPNPlatform(a3, lpSubKey, 1);
              if ( PackageFullNameFromAppId >= 0 )
              {
                if ( a8 )
                  *a8 = dwDisposition == 2;
                v14 = (char)a6;
                if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
                  WPP_SF_Sd(
                    0x27u,
                    &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    (const unsigned __int16 *)lpSubKey,
                    (char)a6);
                goto LABEL_27;
              }
              if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
              {
                v14 = (char)a6;
                if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
                  WPP_SF_Sdd(
                    0x28u,
                    &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    (const unsigned __int16 *)lpSubKey,
                    (char)a6,
                    PackageFullNameFromAppId);
                goto LABEL_27;
              }
            }
          }
        }
      }
    }
    v14 = (char)a6;
LABEL_27:
    RegCloseKey(phkResult);
    goto LABEL_29;
  }
  v14 = (char)a6;
LABEL_32:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    WPP_SF_Sdd(
      0x29u,
      &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      (const unsigned __int16 *)lpSubKey,
      v14,
      PackageFullNameFromAppId);
  SHDeleteKeyW(hKey, lpSubKey);
  return PackageFullNameFromAppId;
}
