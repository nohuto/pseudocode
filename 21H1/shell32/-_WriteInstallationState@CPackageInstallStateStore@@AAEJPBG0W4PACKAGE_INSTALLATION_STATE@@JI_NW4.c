/*
 * XREFs of ?_WriteInstallationState@CPackageInstallStateStore@@AAEJPBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x69BE0A93
 * Callers:
 *     ?BeginInstall@CPackageInstallStateStore@@UAGJPBG0@Z @ 0x69BDF140 (-BeginInstall@CPackageInstallStateStore@@UAGJPBG0@Z.c)
 *     ?ClearInstallState@CPackageInstallStateStore@@UAGJPBG0@Z @ 0x69BDF280 (-ClearInstallState@CPackageInstallStateStore@@UAGJPBG0@Z.c)
 *     ?EndInstall@CPackageInstallStateStore@@UAGJPBG0J@Z @ 0x69BDF4F0 (-EndInstall@CPackageInstallStateStore@@UAGJPBG0J@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AAEJPBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x69BE0D40 (-_WriteInstallationState@CPackageInstallStateStore@@AAEJPBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4S.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Unlock@CBaseMutex@@QAEXXZ @ 0x69965FCB (-Unlock@CBaseMutex@@QAEXXZ.c)
 *     ?SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z @ 0x69968833 (-SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x69A266BE (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 *     ?InitializeAndLock@CPerUserGlobalMutex@@UAEJPBG0K@Z @ 0x69BDF7F0 (-InitializeAndLock@CPerUserGlobalMutex@@UAEJPBG0K@Z.c)
 *     ?_OpenUserKey@CPackageInstallStateStore@@AAEJPBGPAPAUHKEY__@@@Z @ 0x69BE09B4 (-_OpenUserKey@CPackageInstallStateStore@@AAEJPBGPAPAUHKEY__@@@Z.c)
 *     ?_ResourceIDForInstallState@CPackageInstallStateStore@@AAEIW4PACKAGE_INSTALLATION_STATE@@W4STATE_CHANGE_REASON@1@@Z @ 0x69BE09F3 (-_ResourceIDForInstallState@CPackageInstallStateStore@@AAEIW4PACKAGE_INSTALLATION_STATE@@W4STATE.c)
 *     _McTemplateU0zzq_EtwEventWriteTransfer@20 @ 0x69BE0F7E (_McTemplateU0zzq_EtwEventWriteTransfer@20.c)
 */

int __stdcall CPackageInstallStateStore::_WriteInstallationState(
        unsigned __int16 *lpSubKey,
        const WCHAR *pszSubKey,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        char a6,
        int a7)
{
  CPackageInstallStateStore *v7; // ecx
  int v8; // esi
  LSTATUS v9; // eax
  bool v10; // sf
  LSTATUS DWORD; // eax
  int unused; // eax
  LSTATUS v13; // eax
  bool v14; // sf
  int v15; // eax
  HKEY v16; // eax
  HKEY v17; // eax
  unsigned int v18; // eax
  const unsigned __int16 **v20; // [esp+0h] [ebp-258h]
  const unsigned __int16 *v21; // [esp+0h] [ebp-258h]
  unsigned __int16 *v22; // [esp+4h] [ebp-254h]
  unsigned int v23; // [esp+4h] [ebp-254h]
  unsigned __int16 v24; // [esp+10h] [ebp-248h] BYREF
  char v25; // [esp+17h] [ebp-241h]
  void **v26; // [esp+18h] [ebp-240h] BYREF
  _WORD v27[260]; // [esp+1Ch] [ebp-23Ch] BYREF
  int v28; // [esp+224h] [ebp-34h]
  char v29; // [esp+228h] [ebp-30h]
  char *v30[3]; // [esp+22Ch] [ebp-2Ch] BYREF
  unsigned __int16 *pvData; // [esp+238h] [ebp-20h] BYREF
  HKEY hKey; // [esp+23Ch] [ebp-1Ch] BYREF
  struct HINSTANCE__ v33; // [esp+240h] [ebp-18h] BYREF
  HKEY phkResult; // [esp+244h] [ebp-14h] BYREF
  int v35; // [esp+254h] [ebp-4h]

  v25 = 0;
  HIBYTE(v24) = 0;
  v28 = 0;
  v29 = 0;
  v27[0] = 0;
  v26 = &CPerUserGlobalMutex::`vftable';
  v35 = 0;
  v8 = CPerUserGlobalMutex::InitializeAndLock((HANDLE *)&v26, L"PkgInstallationStateStore", lpSubKey, 0xFFFFFFFF);
  if ( v8 < 0 )
  {
LABEL_41:
    v18 = CPackageInstallStateStore::_ResourceIDForInstallState((int)a3, a7);
    memset(v30, 0, sizeof(v30));
    LOBYTE(v35) = 5;
    if ( Windows::Internal::ResourceString::FindAndSize(
           v18,
           (HMODULE)&_ImageBase,
           &v33,
           (const WCHAR **)&v33,
           &v24,
           v20,
           v22)
      && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v30,
           (const unsigned __int16 *)v33.unused,
           v24) >= 0
      && (byte_69D46942 & 1) != 0 )
    {
      McTemplateU0zzq_EtwEventWriteTransfer(pszSubKey, v30[0], v8);
    }
    LOBYTE(v35) = 6;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v30);
    goto LABEL_46;
  }
  hKey = 0;
  LOBYTE(v35) = 1;
  v8 = CPackageInstallStateStore::_OpenUserKey(v7, lpSubKey, &hKey);
  if ( v8 >= 0 )
  {
    phkResult = 0;
    LOBYTE(v35) = 2;
    v9 = RegCreateKeyExW(
           hKey,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
           0,
           0,
           0,
           0x2001Fu,
           0,
           &phkResult,
           0);
    v8 = v9;
    v10 = v9 < 0;
    if ( v9 > 0 )
    {
      v8 = (unsigned __int16)v9 | 0x80070000;
      v10 = 1;
    }
    if ( v10 )
      goto LABEL_35;
    DWORD = SHRegGetDWORD(
              pszSubKey,
              phkResult,
              (const WCHAR *)&stru_69891CB0,
              &pvData,
              (const unsigned __int16 *)v20,
              (unsigned int *)v22);
    if ( a3 )
    {
      if ( DWORD < 0 || a3 != pvData && (!a6 || pvData == (unsigned __int16 *)1) )
      {
        v25 = 1;
        v8 = SHRegSetDWORD(
               pszSubKey,
               phkResult,
               (const WCHAR *)&stru_69891CB0,
               a3,
               (const unsigned __int16 *)v20,
               (unsigned int)v22);
      }
      if ( v8 < 0 )
        goto LABEL_35;
      if ( SHRegGetDWORD(
             (const WCHAR *)&stru_69891C44,
             phkResult,
             pszSubKey,
             &v33,
             (const unsigned __int16 *)v20,
             (unsigned int *)v22) >= 0 )
      {
        unused = v33.unused;
      }
      else
      {
        unused = 0;
        v33.unused = 0;
      }
      if ( a5 != (unsigned __int16 *)unused && a3 != (unsigned __int16 *)2 && pvData != (unsigned __int16 *)2 )
      {
        HIBYTE(v24) = 1;
        v8 = SHRegSetDWORD(
               pszSubKey,
               phkResult,
               (const WCHAR *)&stru_69891C44,
               a5,
               (const unsigned __int16 *)v20,
               (unsigned int)v22);
      }
    }
    else if ( DWORD >= 0 )
    {
      v25 = 1;
      v13 = SHDeleteKeyW(phkResult, pszSubKey);
      v8 = v13;
      v14 = v13 < 0;
      if ( v13 <= 0 )
        goto LABEL_24;
      v8 = (unsigned __int16)v13 | 0x80070000;
    }
    v14 = v8 < 0;
LABEL_24:
    if ( !v14 )
    {
      if ( (int)a4 < 0 )
        v8 = SHRegSetDWORD(
               pszSubKey,
               phkResult,
               (const WCHAR *)&stru_69891C64,
               a4,
               (const unsigned __int16 *)v20,
               (unsigned int)v22);
      if ( v8 >= 0 )
      {
        v8 = 1;
        if ( v25 || HIBYTE(v24) )
        {
          if ( SHRegGetDWORD(
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
                 hKey,
                 (const WCHAR *)&stru_6987F3D8,
                 &v33,
                 (const unsigned __int16 *)v20,
                 (unsigned int *)v22) < 0
            || v33.unused == -1 )
          {
            v15 = 1;
          }
          else
          {
            v15 = v33.unused + 1;
          }
          v33.unused = v15;
          v8 = SHRegSetDWORD(
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
                 hKey,
                 (const WCHAR *)&stru_6987F3D8,
                 (const unsigned __int16 *)v15,
                 v21,
                 v23);
        }
      }
    }
LABEL_35:
    LOBYTE(v35) = 3;
    v16 = phkResult;
    phkResult = 0;
    if ( v16 )
      RegCloseKey(v16);
  }
  LOBYTE(v35) = 4;
  v17 = hKey;
  hKey = 0;
  if ( v17 )
    RegCloseKey(v17);
  if ( v8 < 0 || v25 )
    goto LABEL_41;
LABEL_46:
  v35 = 7;
  CBaseMutex::Unlock((CBaseMutex *)v27);
  return v8;
}
