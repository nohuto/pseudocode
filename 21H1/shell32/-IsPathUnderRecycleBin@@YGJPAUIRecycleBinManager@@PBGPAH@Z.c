/*
 * XREFs of ?IsPathUnderRecycleBin@@YGJPAUIRecycleBinManager@@PBGPAH@Z @ 0x69A5ED7B
 * Callers:
 *     ?_IsAllowedRecycleBinOperation@CFSTransfer@@AAEJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@PA_N@Z @ 0x69C18C6B (-_IsAllowedRecycleBinOperation@CFSTransfer@@AAEJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelpe.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __userpurge IsPathUnderRecycleBin@<eax>(
        int a1@<edx>,
        void *a2@<ecx>,
        struct IRecycleBinManager *a3,
        const unsigned __int16 *a4,
        int *a5)
{
  void *v5; // eax
  HRESULT Instance; // edi
  void *ppv[5]; // [esp+14h] [ebp-14h] BYREF

  v5 = a2;
  ppv[0] = 0;
  *(_DWORD *)a3 = 0;
  ppv[4] = 0;
  Instance = 0;
  if ( a2
    || (Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv),
        Instance = SHCoCreateInstance(0, &CLSID_RecycleBinManager, 0, &_GUID_5869092d_8af9_4a6c_ae84_1f03be2246cc, ppv),
        v5 = ppv[0],
        Instance >= 0) )
  {
    *(_DWORD *)a3 = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD))(*(_DWORD *)v5 + 56))(
                      *(_DWORD *)(*(_DWORD *)v5 + 56),
                      v5,
                      a1,
                      0) == 0;
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  return Instance;
}
