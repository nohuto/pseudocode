/*
 * XREFs of ?_GetCurrentInstallationState@CPackageInstallStateStore@@AAEKPBG0@Z @ 0x69BE0472
 * Callers:
 *     ?End@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBG@Z @ 0x69BDF490 (-End@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBG@Z.c)
 *     ?GetInstallState@CPackageInstallStateStore@@UAGKPBG@Z @ 0x69BDF5D0 (-GetInstallState@CPackageInstallStateStore@@UAGKPBG@Z.c)
 *     ?OnError@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGW4__MIDL_IWindowsStoreInstallProgress_0001@@J@Z @ 0x69BDFAF0 (-OnError@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGW4__MIDL_.c)
 *     ?OnPendingQueuedInstall@CPackageInstallStateStore@@UAGJPBG@Z @ 0x69BDFBE0 (-OnPendingQueuedInstall@CPackageInstallStateStore@@UAGJPBG@Z.c)
 *     ?OnProgress@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGW4__MIDL_IWindowsStoreInstallProgress_0001@@II@Z @ 0x69BDFC20 (-OnProgress@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGW4__MI.c)
 *     ?ResetToPreviewTile@CPackageInstallStateStore@@UAGJPBG@Z @ 0x69BDFE40 (-ResetToPreviewTile@CPackageInstallStateStore@@UAGJPBG@Z.c)
 *     ?UpdateTemporaryLogos@CPackageInstallStateStore@@UAGJPBGPAPAUIPropertyStore@@I@Z @ 0x69BDFF10 (-UpdateTemporaryLogos@CPackageInstallStateStore@@UAGJPBGPAPAUIPropertyStore@@I@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?Unlock@CBaseMutex@@QAEXXZ @ 0x69965FCB (-Unlock@CBaseMutex@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?InitializeAndLock@CPerUserGlobalMutex@@UAEJPBG0K@Z @ 0x69BDF7F0 (-InitializeAndLock@CPerUserGlobalMutex@@UAEJPBG0K@Z.c)
 *     ?_OpenUserKey@CPackageInstallStateStore@@AAEJPBGPAPAUHKEY__@@@Z @ 0x69BE09B4 (-_OpenUserKey@CPackageInstallStateStore@@AAEJPBGPAPAUHKEY__@@@Z.c)
 */

int __thiscall CPackageInstallStateStore::_GetCurrentInstallationState(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  CPackageInstallStateStore *v3; // ecx
  LSTATUS v4; // eax
  bool v5; // sf
  HKEY v6; // eax
  HKEY v7; // eax
  int v8; // esi
  const unsigned __int16 *v10; // [esp+0h] [ebp-240h]
  unsigned int *v11; // [esp+4h] [ebp-23Ch]
  void **v12; // [esp+10h] [ebp-230h] BYREF
  _WORD v13[260]; // [esp+14h] [ebp-22Ch] BYREF
  int v14; // [esp+21Ch] [ebp-24h]
  char v15; // [esp+220h] [ebp-20h]
  int pvData; // [esp+224h] [ebp-1Ch] BYREF
  HKEY hKey; // [esp+228h] [ebp-18h] BYREF
  HKEY phkResult; // [esp+22Ch] [ebp-14h] BYREF
  int v19; // [esp+23Ch] [ebp-4h]

  pvData = 0;
  v14 = 0;
  v15 = 0;
  v13[0] = 0;
  v12 = &CPerUserGlobalMutex::`vftable';
  v19 = 0;
  if ( CPerUserGlobalMutex::InitializeAndLock((HANDLE *)&v12, L"PkgInstallationStateStore", 0, 0xFFFFFFFF) >= 0 )
  {
    hKey = 0;
    LOBYTE(v19) = 1;
    if ( CPackageInstallStateStore::_OpenUserKey(v3, 0, &hKey) >= 0 )
    {
      phkResult = 0;
      LOBYTE(v19) = 2;
      v4 = RegOpenKeyExW(
             hKey,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
             0,
             0x20019u,
             &phkResult);
      v5 = v4 < 0;
      if ( v4 > 0 )
        v5 = 1;
      if ( !v5 )
        SHRegGetDWORD(a3, phkResult, (const WCHAR *)&stru_69891CB0, &pvData, v10, v11);
      LOBYTE(v19) = 3;
      v6 = phkResult;
      phkResult = 0;
      if ( v6 )
        RegCloseKey(v6);
    }
    LOBYTE(v19) = 4;
    v7 = hKey;
    hKey = 0;
    if ( v7 )
      RegCloseKey(v7);
  }
  v8 = pvData;
  v19 = 5;
  CBaseMutex::Unlock((CBaseMutex *)v13);
  return v8;
}
