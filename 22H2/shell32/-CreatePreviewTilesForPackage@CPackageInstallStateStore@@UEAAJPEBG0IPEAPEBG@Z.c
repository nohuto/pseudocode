/*
 * XREFs of ?CreatePreviewTilesForPackage@CPackageInstallStateStore@@UEAAJPEBG0IPEAPEBG@Z @ 0x18041C930
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x18041EC2C (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPackageInstallStateStore::CreatePreviewTilesForPackage(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        const unsigned __int16 **a5)
{
  HRESULT v9; // ebx
  char v11; // [rsp+28h] [rbp-60h]
  LPVOID ppv; // [rsp+40h] [rbp-48h] BYREF

  v11 = 0;
  v9 = CPackageInstallStateStore::_WriteInstallationState(this, a2, 7LL, 0LL, 0, v11, 0);
  if ( v9 >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v9 = CoCreateInstance(&CLSID_PackageInformation, 0LL, 1u, &GUID_30b86da2_8355_4695_87e6_4f9bc0d069b0, &ppv);
    if ( v9 < 0
      || (v9 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, const unsigned __int16 *, _QWORD, const unsigned __int16 **))(*(_QWORD *)ppv + 56LL))(
                 ppv,
                 a2,
                 a3,
                 a4,
                 a5),
          v9 < 0)
      || (v9 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 104LL))(ppv), v9 < 0)
      || (v9 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 120LL))(ppv, 0LL), v9 < 0) )
    {
      (*(void (__fastcall **)(CPackageInstallStateStore *, _QWORD, const unsigned __int16 *))(*(_QWORD *)this + 40LL))(
        this,
        0LL,
        a2);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  }
  return (unsigned int)v9;
}
