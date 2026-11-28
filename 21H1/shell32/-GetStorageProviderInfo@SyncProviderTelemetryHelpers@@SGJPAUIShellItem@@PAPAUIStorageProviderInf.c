/*
 * XREFs of ?GetStorageProviderInfo@SyncProviderTelemetryHelpers@@SGJPAUIShellItem@@PAPAUIStorageProviderInfo@@@Z @ 0x6990C25F
 * Callers:
 *     ?GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SGJPAUIShellItem@@PAPAGPAW4STORAGE_PROVIDER_INFO_FLAGS@@@Z @ 0x6990C1B9 (-GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SGJPAUIShellItem@@PAPAGPAW4STORAGE_PR.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1?$ComPtr@UIBindCtx@@@WRL@Microsoft@@QAE@XZ @ 0x6990C0EB (--1-$ComPtr@UIBindCtx@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ @ 0x69924460 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YG_NXZ @ 0x69985D45 (-AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YG_NXZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __fastcall SyncProviderTelemetryHelpers::GetStorageProviderInfo(int a1, _DWORD *a2)
{
  int (__thiscall *v5)(_DWORD, int, int, unsigned int *); // esi
  HRESULT Instance; // esi
  Windows::Internal::SyncRootHelpers *v7; // [esp+0h] [ebp-30h]
  unsigned int v8; // [esp+10h] [ebp-20h] BYREF
  int v9; // [esp+14h] [ebp-1Ch]
  int v10; // [esp+18h] [ebp-18h]
  LPVOID ppv[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v12; // [esp+2Ch] [ebp-4h]

  *a2 = 0;
  if ( !Windows::Internal::SyncRootHelpers::AreAnyStorageProvidersRegistered(v7) )
    return -2147023728;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v12 = 0;
  v5 = *(int (__thiscall **)(_DWORD, int, int, unsigned int *))(*(_DWORD *)a1 + 20);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v8);
  v9 = -1;
  v10 = -1;
  Instance = v5(v5, a1, -2147123200, &v8);
  if ( Instance >= 0 )
  {
    ppv[0] = 0;
    LOBYTE(v12) = 1;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppv);
    Instance = CoCreateInstance(&CLSID_SyncRootManager, 0, 1u, &_GUID_387fdb83_dd33_4995_9d2d_1f647e846705, ppv);
    if ( Instance >= 0 )
    {
      Instance = (*(int (__thiscall **)(_DWORD, LPVOID, unsigned int, _DWORD *, _DWORD, _DWORD))(*(_DWORD *)ppv[0] + 16))(
                   *(_DWORD *)(*(_DWORD *)ppv[0] + 16),
                   ppv[0],
                   v8,
                   a2,
                   0,
                   0);
      if ( Instance >= 0 )
        Instance = 0;
    }
    Microsoft::WRL::ComPtr<IBindCtx>::~ComPtr<IBindCtx>((int *)ppv);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v8);
  return Instance;
}
