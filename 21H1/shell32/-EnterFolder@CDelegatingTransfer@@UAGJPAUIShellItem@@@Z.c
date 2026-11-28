/*
 * XREFs of ?EnterFolder@CDelegatingTransfer@@UAGJPAUIShellItem@@@Z @ 0x69AC5040
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetTransfer@CDelegatingTransfer@@AAEJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x69AC5E95 (-_GetTransfer@CDelegatingTransfer@@AAEJPAUIShellItem@@ABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CDelegatingTransfer::EnterFolder(CDelegatingTransfer *this, struct IShellItem *a2)
{
  int v2; // esi
  int Transfer; // eax
  int v4; // ecx
  void *v6[4]; // [esp+10h] [ebp-14h] BYREF
  int v7; // [esp+20h] [ebp-4h]

  v2 = 0;
  if ( *((_DWORD *)this + 9)
    || (v6[0] = 0,
        v7 = 0,
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v6),
        Transfer = CDelegatingTransfer::_GetTransfer(
                     (CDelegatingTransfer *)((char *)this - 4),
                     a2,
                     &_GUID_00adb003_bde9_45c6_8e29_d09f9353e108,
                     v6),
        v7 = -1,
        v2 = Transfer,
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v6),
        v2 >= 0) )
  {
    v4 = *((_DWORD *)this + 9);
    if ( v4 )
      return (*(int (__thiscall **)(_DWORD, int, struct IShellItem *))(*(_DWORD *)v4 + 56))(
               *(_DWORD *)(*(_DWORD *)v4 + 56),
               v4,
               a2);
  }
  else
  {
    RoOriginateError(v2, 0);
  }
  return v2;
}
