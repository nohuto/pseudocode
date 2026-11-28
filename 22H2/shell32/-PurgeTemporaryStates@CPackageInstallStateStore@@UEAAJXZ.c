/*
 * XREFs of ?PurgeTemporaryStates@CPackageInstallStateStore@@UEAAJXZ @ 0x18041D5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x18041EC2C (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPackageInstallStateStore::PurgeTemporaryStates(CPackageInstallStateStore *this)
{
  HRESULT v1; // esi
  unsigned int i; // r14d
  LPVOID v3; // rbx
  int (__fastcall *v4)(LPVOID, _QWORD, __int64 *, int *); // rdi
  __int64 v5; // rcx
  int v7; // [rsp+28h] [rbp-48h]
  LPVOID ppv; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v9; // [rsp+48h] [rbp-28h] BYREF
  int v10; // [rsp+4Ch] [rbp-24h] BYREF
  __int64 v11; // [rsp+50h] [rbp-20h] BYREF
  __int64 v12; // [rsp+58h] [rbp-18h]
  __int64 v13; // [rsp+60h] [rbp-10h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v1 = CoCreateInstance(&CLSID_PackageInstallStateStoreEnum, 0LL, 1u, &GUID_30a4846e_08ce_4ab9_8176_ee01f411936c, &ppv);
  if ( v1 >= 0 )
  {
    v1 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 24LL))(ppv);
    if ( v1 >= 0 )
    {
      v1 = (*(__int64 (__fastcall **)(LPVOID, unsigned int *))(*(_QWORD *)ppv + 48LL))(ppv, &v9);
      if ( v1 >= 0 )
      {
        for ( i = 0; i < v9; ++i )
        {
          v11 = 0LL;
          v12 = 0LL;
          v13 = 0LL;
          v3 = ppv;
          v4 = *(int (__fastcall **)(LPVOID, _QWORD, __int64 *, int *))(*(_QWORD *)ppv + 56LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
          v12 = -1LL;
          v13 = -1LL;
          if ( v4(v3, i, &v11, &v10) >= 0 && v10 == 8 )
          {
            LOBYTE(v7) = 0;
            CPackageInstallStateStore::_WriteInstallationState(v5, v11, 7LL, 0LL, 0, v7, 0);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v1;
}
