/*
 * XREFs of ?_EndUninstallHelper@CPackageInstallStateStore@@AEAAJPEBGHPEA_N@Z @ 0x18041DF30
 * Callers:
 *     ?Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIPropertyStore@@I@Z @ 0x18041C0F0 (-Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIP.c)
 *     ?EndUninstall@CPackageInstallStateStore@@UEAAJPEBGH@Z @ 0x18041CBF0 (-EndUninstall@CPackageInstallStateStore@@UEAAJPEBGH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x18041CF58 (-IsErrorNotFoundHResult@@YAHJ@Z.c)
 *     ?_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z @ 0x18041ED50 (-_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z.c)
 *     ?GetPackageTilesFolder@@YAJPEBGPEAPEAUICachedFolderPath@@@Z @ 0x180424600 (-GetPackageTilesFolder@@YAJPEBGPEAPEAUICachedFolderPath@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPackageInstallStateStore::_EndUninstallHelper(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2,
        int a3,
        bool *a4)
{
  bool v6; // bp
  int PackageTilesFolder; // edi
  struct ICachedFolderPath *v8; // rbx
  bool v10; // [rsp+20h] [rbp-48h] BYREF
  int v11; // [rsp+24h] [rbp-44h] BYREF
  struct ICachedFolderPath *v12; // [rsp+28h] [rbp-40h] BYREF

  if ( a4 )
    *a4 = 0;
  v11 = 0;
  v6 = 0;
  v10 = 0;
  if ( a3 )
    goto LABEL_9;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  PackageTilesFolder = GetPackageTilesFolder(a2, &v12);
  if ( PackageTilesFolder >= 0 )
  {
    v8 = v12;
    (*(void (__fastcall **)(struct ICachedFolderPath *, __int64, __int64))(*(_QWORD *)v12 + 40LL))(v12, 1LL, 1LL);
    PackageTilesFolder = (*(__int64 (__fastcall **)(struct ICachedFolderPath *, int *))(*(_QWORD *)v8 + 64LL))(v8, &v11);
    if ( (unsigned int)IsErrorNotFoundHResult(PackageTilesFolder) )
      PackageTilesFolder = 0;
    (*(void (__fastcall **)(struct ICachedFolderPath *, _QWORD))(*(_QWORD *)v8 + 48LL))(v8, 0LL);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  if ( PackageTilesFolder >= 0 )
  {
LABEL_9:
    PackageTilesFolder = CPackageInstallStateStore::_WriteUninstallationState(this, a2, 1, &v10);
    v6 = v10;
  }
  if ( a4 && (v11 || v6) )
    *a4 = 1;
  return (unsigned int)PackageTilesFolder;
}
