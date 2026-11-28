/*
 * XREFs of ?s_TilesAlreadyExistForPackage@CPackageInstallStateStore@@CG_NPBG@Z @ 0x69BE0F17
 * Callers:
 *     ?Begin@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGPAPAUIPropertyStore@@I@Z @ 0x69BDECD0 (-Begin@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGPAPAUIPrope.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

char __thiscall CPackageInstallStateStore::s_TilesAlreadyExistForPackage(void *this)
{
  char v2; // bl
  LPVOID ppv[5]; // [esp+10h] [ebp-14h] BYREF

  ppv[0] = 0;
  ppv[4] = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  v2 = 1;
  if ( CoCreateInstance(&CLSID_PackageInformation, 0, 1u, &_GUID_30b86da2_8355_4695_87e6_4f9bc0d069b0, ppv) < 0
    || (*(int (__thiscall **)(_DWORD, LPVOID, void *, int))(*(_DWORD *)ppv[0] + 16))(
         *(_DWORD *)(*(_DWORD *)ppv[0] + 16),
         ppv[0],
         this,
         1) < 0 )
  {
    v2 = 0;
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  return v2;
}
