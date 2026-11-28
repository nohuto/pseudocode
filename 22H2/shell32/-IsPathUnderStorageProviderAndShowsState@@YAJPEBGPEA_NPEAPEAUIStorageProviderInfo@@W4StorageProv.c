/*
 * XREFs of ?IsPathUnderStorageProviderAndShowsState@@YAJPEBGPEA_NPEAPEAUIStorageProviderInfo@@W4StorageProviderPathStateFlags@@@Z @ 0x180251248
 * Callers:
 *     ?IsShellItemUnderStorageProviderAndShowsState@@YAJPEAUIShellItem@@PEA_NW4StorageProviderPathStateFlags@@@Z @ 0x1802513E0 (-IsShellItemUnderStorageProviderAndShowsState@@YAJPEAUIShellItem@@PEA_NW4StorageProviderPathStat.c)
 *     ?IShellItem_GetStorageProviderRecycleBinUrl@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18040BAB8 (-IShellItem_GetStorageProviderRecycleBinUrl@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z @ 0x180414E70 (-IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YA_NXZ @ 0x18003BA3C (-AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?DoesStorageProviderShowState@@YAJPEAUIStorageProviderInfo@@PEA_N@Z @ 0x180250600 (-DoesStorageProviderShowState@@YAJPEAUIStorageProviderInfo@@PEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IsPathUnderStorageProviderAndShowsState(
        Windows::Internal::SyncRootHelpers *a1,
        bool *a2,
        struct IStorageProviderInfo **a3)
{
  HRESULT v7; // eax
  HRESULT v8; // esi
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v11; // rdx
  struct IStorageProviderInfo *v12; // rax
  struct IStorageProviderInfo *v13; // rcx
  struct IStorageProviderInfo *v14; // [rsp+30h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-18h] BYREF
  int v16; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  *a2 = 0;
  if ( a3 )
    *a3 = 0LL;
  if ( !Windows::Internal::SyncRootHelpers::AreAnyStorageProvidersRegistered(a1) )
    return 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  v7 = CoCreateInstance(
         &GUID_f324e4f9_8496_40b2_a1ff_9617c1c9affe,
         0LL,
         1u,
         &GUID_387fdb83_dd33_4995_9d2d_1f647e846705,
         &ppv);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v14 = 0LL;
    v16 = 0;
    v10 = (*(__int64 (__fastcall **)(LPVOID, Windows::Internal::SyncRootHelpers *, struct IStorageProviderInfo **, _QWORD, int *))(*(_QWORD *)ppv + 32LL))(
            ppv,
            a1,
            &v14,
            0LL,
            &v16);
    v9 = v10;
    if ( v10 != -2147023728 && v10 != -2147024891 && v10 != -2147024637 )
    {
      if ( v10 < 0 )
      {
        v11 = 135LL;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v11,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\storageproviderutils.h",
          (const char *)(unsigned int)v10);
        goto LABEL_19;
      }
      v10 = DoesStorageProviderShowState(v14, a2);
      v9 = v10;
      if ( v10 < 0 )
      {
        v11 = 137LL;
        goto LABEL_15;
      }
      if ( a3 )
      {
        v12 = v14;
        v14 = 0LL;
        *a3 = v12;
      }
    }
    v9 = 0;
LABEL_19:
    v13 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      (*(void (__fastcall **)(struct IStorageProviderInfo *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    goto LABEL_21;
  }
  v9 = -2147221164;
  if ( v7 != -2147221164 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x78,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\storageproviderutils.h",
      (const char *)(unsigned int)v7);
    v9 = v8;
  }
LABEL_21:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  return v9;
}
