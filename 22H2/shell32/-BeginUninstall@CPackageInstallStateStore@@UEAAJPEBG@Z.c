/*
 * XREFs of ?BeginUninstall@CPackageInstallStateStore@@UEAAJPEBG@Z @ 0x18041C680
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x18041CF58 (-IsErrorNotFoundHResult@@YAHJ@Z.c)
 *     ?_LogUninstallStateChange@CPackageInstallStateStore@@AEAAXPEBGJ_N@Z @ 0x18041E588 (-_LogUninstallStateChange@CPackageInstallStateStore@@AEAAXPEBGJ_N@Z.c)
 *     ?_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z @ 0x18041ED50 (-_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z.c)
 *     ?GetPackageTilesFolder@@YAJPEBGPEAPEAUICachedFolderPath@@@Z @ 0x180424600 (-GetPackageTilesFolder@@YAJPEBGPEAPEAUICachedFolderPath@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPackageInstallStateStore::BeginUninstall(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2)
{
  CPackageInstallStateStore *v3; // rcx
  int PackageTilesFolder; // edi
  struct ICachedFolderPath *v5; // rbx
  bool v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+24h] [rbp-24h] BYREF
  struct ICachedFolderPath *v9; // [rsp+28h] [rbp-20h] BYREF

  v8 = 0;
  v7 = 0;
  PackageTilesFolder = CPackageInstallStateStore::_WriteUninstallationState(this, a2, 0, &v7);
  if ( PackageTilesFolder < 0 )
    goto LABEL_9;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
  PackageTilesFolder = GetPackageTilesFolder(a2, &v9);
  if ( PackageTilesFolder >= 0 )
  {
    v5 = v9;
    (*(void (__fastcall **)(struct ICachedFolderPath *, __int64, __int64))(*(_QWORD *)v9 + 40LL))(v9, 1LL, 1LL);
    PackageTilesFolder = (*(__int64 (__fastcall **)(struct ICachedFolderPath *, int *))(*(_QWORD *)v5 + 56LL))(v5, &v8);
    if ( (unsigned int)IsErrorNotFoundHResult(PackageTilesFolder) )
      PackageTilesFolder = 0;
    (*(void (__fastcall **)(struct ICachedFolderPath *, _QWORD))(*(_QWORD *)v5 + 48LL))(v5, 0LL);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
  if ( PackageTilesFolder < 0 || v7 || v8 )
LABEL_9:
    CPackageInstallStateStore::_LogUninstallStateChange(v3, a2, PackageTilesFolder, 0);
  return (unsigned int)PackageTilesFolder;
}
