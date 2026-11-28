/*
 * XREFs of ?IsPathUnderStorageProviderAndShowsState@@YGJPBGPA_NPAPAUIStorageProviderInfo@@W4StorageProviderPathStateFlags@@@Z @ 0x69A768BC
 * Callers:
 *     ?IsShellItemUnderStorageProviderAndShowsState@@YGJPAUIShellItem@@PA_NW4StorageProviderPathStateFlags@@@Z @ 0x69A769D9 (-IsShellItemUnderStorageProviderAndShowsState@@YGJPAUIShellItem@@PA_NW4StorageProviderPathStateF.c)
 *     ?IShellItem_GetStorageProviderRecycleBinUrl@@YGJPAUIShellItem@@PAPAG@Z @ 0x69BD2912 (-IShellItem_GetStorageProviderRecycleBinUrl@@YGJPAUIShellItem@@PAPAG@Z.c)
 *     ?IsMemberOf@CBaseOverlayHandler@@UAGJPBGK@Z @ 0x69BD9290 (-IsMemberOf@CBaseOverlayHandler@@UAGJPBGK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ @ 0x698C0CB2 (--1-$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1?$ComPtr@UIBindCtx@@@WRL@Microsoft@@QAE@XZ @ 0x6990C0EB (--1-$ComPtr@UIBindCtx@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YG_NXZ @ 0x69985D45 (-AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YG_NXZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?DoesStorageProviderShowState@@YGJPAUIStorageProviderInfo@@PA_N@Z @ 0x69A75F7D (-DoesStorageProviderShowState@@YGJPAUIStorageProviderInfo@@PA_N@Z.c)
 */

int __fastcall IsPathUnderStorageProviderAndShowsState(int a1, bool *a2, int *a3, int a4)
{
  int v4; // ebx
  void *v6; // eax
  int v7; // esi
  int v8; // eax
  void *v9; // esi
  int v10; // eax
  unsigned int v11; // [esp+0h] [ebp-38h]
  const char *v12; // [esp+4h] [ebp-34h]
  int v13; // [esp+8h] [ebp-30h]
  int v16; // [esp+1Ch] [ebp-1Ch] BYREF
  LPVOID ppv; // [esp+20h] [ebp-18h] BYREF
  int v18[4]; // [esp+24h] [ebp-14h] BYREF
  int v19; // [esp+34h] [ebp-4h]

  v4 = 0;
  *a2 = 0;
  if ( a3 )
    *a3 = 0;
  if ( !Windows::Internal::SyncRootHelpers::AreAnyStorageProvidersRegistered() )
    return 0;
  ppv = 0;
  v19 = 0;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppv);
  v6 = (void *)CoCreateInstance(
                 &_GUID_f324e4f9_8496_40b2_a1ff_9617c1c9affe,
                 0,
                 1u,
                 &_GUID_387fdb83_dd33_4995_9d2d_1f647e846705,
                 &ppv);
  v7 = (int)v6;
  if ( (int)v6 >= 0 )
  {
    v18[0] = 0;
    LOBYTE(v19) = 1;
    v16 = 0;
    v8 = (*(int (__thiscall **)(_DWORD, LPVOID, int, int *, _DWORD, int *))(*(_DWORD *)ppv + 16))(
           *(_DWORD *)(*(_DWORD *)ppv + 16),
           ppv,
           a1,
           v18,
           0,
           &v16);
    v9 = (void *)v8;
    if ( v8 != -2147023728 && v8 != -2147024891 && v8 != -2147024637 )
    {
      if ( v8 >= 0 && (v9 = DoesStorageProviderShowState(v18[0], a2), (int)v9 >= 0) )
      {
        if ( a3 )
        {
          v10 = v18[0];
          v18[0] = 0;
          *a3 = v10;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\storageproviderutils.h",
          v9,
          v11,
          v12,
          v13);
        v4 = (int)v9;
      }
    }
    Microsoft::WRL::ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>::~ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>(v18);
  }
  else
  {
    v4 = -2147221164;
    if ( v6 != (void *)-2147221164 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\storageproviderutils.h",
        v6,
        v11,
        v12,
        v13);
      v4 = v7;
    }
  }
  Microsoft::WRL::ComPtr<IBindCtx>::~ComPtr<IBindCtx>((int *)&ppv);
  return v4;
}
