/*
 * XREFs of ?UpdateCategory@CPackageInstallStateStore@@UAGJPBGI@Z @ 0x69BDFE70
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __stdcall CPackageInstallStateStore::UpdateCategory(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2,
        unsigned int a3)
{
  HRESULT Instance; // esi
  LPVOID ppv[5]; // [esp+10h] [ebp-14h] BYREF

  ppv[0] = 0;
  ppv[4] = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  Instance = CoCreateInstance(&CLSID_PackageInformation, 0, 1u, &_GUID_30b86da2_8355_4695_87e6_4f9bc0d069b0, ppv);
  if ( Instance >= 0 )
  {
    Instance = (*(int (__thiscall **)(_DWORD, LPVOID, const unsigned __int16 *, int))(*(_DWORD *)ppv[0] + 16))(
                 *(_DWORD *)(*(_DWORD *)ppv[0] + 16),
                 ppv[0],
                 a2,
                 3);
    if ( Instance >= 0 )
    {
      Instance = (*(int (__thiscall **)(_DWORD, LPVOID, unsigned int))(*(_DWORD *)ppv[0] + 44))(
                   *(_DWORD *)(*(_DWORD *)ppv[0] + 44),
                   ppv[0],
                   a3);
      if ( Instance >= 0 )
        Instance = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD))(*(_DWORD *)ppv[0] + 60))(
                     *(_DWORD *)(*(_DWORD *)ppv[0] + 60),
                     ppv[0],
                     0);
    }
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  return Instance;
}
