/*
 * XREFs of ?ExecuteQuery@@YGJPBGABU_GUID@@PAPAX@Z @ 0x69A6DFBA
 * Callers:
 *     ?GetContactServiceDisplayNameForContractId@@YGJPBGPAPAG@Z @ 0x69A6E054 (-GetContactServiceDisplayNameForContractId@@YGJPBGPAPAG@Z.c)
 *     ?_DoWork@CLocalMetadataResultsTask@@AAEJIPBQBGPBG@Z @ 0x69CAD312 (-_DoWork@CLocalMetadataResultsTask@@AAEJIPBQBGPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetWindowsSearchCommandObj@@YGJABU_GUID@@PAPAX@Z @ 0x69A6E71C (-GetWindowsSearchCommandObj@@YGJABU_GUID@@PAPAX@Z.c)
 */

int __userpurge ExecuteQuery@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        const unsigned __int16 *a3,
        const struct _GUID *a4,
        void **a5)
{
  int WindowsSearchCommandObj; // esi
  const struct _GUID *v8; // [esp+0h] [ebp-2Ch]
  void **v9; // [esp+4h] [ebp-28h]
  _BYTE v11[4]; // [esp+14h] [ebp-18h] BYREF
  void *v12[5]; // [esp+18h] [ebp-14h] BYREF

  v12[0] = 0;
  v12[4] = 0;
  *(_DWORD *)a3 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v12);
  WindowsSearchCommandObj = GetWindowsSearchCommandObj(v8, v9);
  if ( WindowsSearchCommandObj >= 0 )
  {
    WindowsSearchCommandObj = (*(int (__thiscall **)(_DWORD, void *, const GUID *, int))(*(_DWORD *)v12[0] + 28))(
                                *(_DWORD *)(*(_DWORD *)v12[0] + 28),
                                v12[0],
                                &DBGUID_DEFAULT,
                                a2);
    if ( WindowsSearchCommandObj >= 0 )
      WindowsSearchCommandObj = (*(int (__thiscall **)(_DWORD, void *, _DWORD, int, _DWORD, _BYTE *, const unsigned __int16 *))(*(_DWORD *)v12[0] + 16))(
                                  *(_DWORD *)(*(_DWORD *)v12[0] + 16),
                                  v12[0],
                                  0,
                                  a1,
                                  0,
                                  v11,
                                  a3);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v12);
  return WindowsSearchCommandObj;
}
