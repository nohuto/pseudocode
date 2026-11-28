/*
 * XREFs of ?GetPackageTilesFolder@@YAJPEBGPEAPEAUICachedFolderPath@@@Z @ 0x180424600
 * Callers:
 *     ?BeginUninstall@CPackageInstallStateStore@@UEAAJPEBG@Z @ 0x18041C680 (-BeginUninstall@CPackageInstallStateStore@@UEAAJPEBG@Z.c)
 *     ?_EndUninstallHelper@CPackageInstallStateStore@@AEAAJPEBGHPEA_N@Z @ 0x18041DF30 (-_EndUninstallHelper@CPackageInstallStateStore@@AEAAJPEBGHPEA_N@Z.c)
 *     ?_GetShortcutPath@@YAJPEAUIPropertyStore@@PEBGPEAPEAUICachedFolderPath@@W4GET_SHORTCUT_PATH_FLAGS@@PEAPEAG@Z @ 0x180426654 (-_GetShortcutPath@@YAJPEAUIPropertyStore@@PEBGPEAPEAUICachedFolderPath@@W4GET_SHORTCUT_PATH_FLAG.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCCachedFolderPath@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCachedFolderPath@@@12@XZ @ 0x1804234B8 (--$Make@VCCachedFolderPath@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCCachedFolderPath@@@12@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetPackageTilesFolder(const unsigned __int16 *a1, struct ICachedFolderPath **a2)
{
  int v4; // edi
  CCachedFolderPath **v5; // rax
  struct ICachedFolderPath *v6; // rbx
  CCachedFolderPath *v7; // rcx
  _QWORD v9[5]; // [rsp+20h] [rbp-28h] BYREF
  CCachedFolderPath *v10; // [rsp+50h] [rbp+8h] BYREF
  CCachedFolderPath *v11; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  if ( a1 )
  {
    v5 = Microsoft::WRL::Details::Make<CCachedFolderPath,>(&v10);
    v6 = *v5;
    v11 = *v5;
    *v5 = 0LL;
    v7 = v10;
    if ( v10 )
    {
      v10 = 0LL;
      (*(void (__fastcall **)(CCachedFolderPath *))(*(_QWORD *)v7 + 16LL))(v7);
    }
    if ( v6 )
    {
      memset(v9, 0, 24);
      v4 = (*(__int64 (__fastcall **)(struct ICachedFolderPath *, const GUID *, const unsigned __int16 *))(*(_QWORD *)v6 + 24LL))(
             v6,
             &FOLDERID_ApplicationShortcuts,
             a1);
      if ( v4 >= 0 )
      {
        (*(void (__fastcall **)(struct ICachedFolderPath *))(*(_QWORD *)v6 + 8LL))(v6);
        *a2 = v6;
        v4 = 0;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v9);
    }
    else
    {
      v4 = -2147024882;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v4;
}
