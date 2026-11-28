/*
 * XREFs of s_GetLibraryPinnedState @ 0x69C993AF
 * Callers:
 *     ?GetState@CLibrarySimpleRibbonCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x698AF5C0 (-GetState@CLibrarySimpleRibbonCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C98950 (-Invoke@CLibrarySimpleRibbonCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __fastcall s_GetLibraryPinnedState(int a1, bool *a2)
{
  bool v2; // bl
  int v3; // edi
  unsigned int v6; // [esp+14h] [ebp-18h] BYREF
  void *v7; // [esp+18h] [ebp-14h] BYREF
  int v8; // [esp+28h] [ebp-4h]

  v2 = 0;
  v7 = 0;
  v8 = 0;
  v3 = (*(int (__thiscall **)(_DWORD, int, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)a1 + 12))(
         *(_DWORD *)(*(_DWORD *)a1 + 12),
         a1,
         0,
         &BHID_SFObject,
         &_GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
         &v7);
  if ( v3 >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v7 + 40))(
           *(_DWORD *)(*(_DWORD *)v7 + 40),
           v7,
           &v6) >= 0 )
      v2 = (v6 & 1) != 0;
    *a2 = v2;
  }
  v8 = 1;
  if ( v7 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  return v3;
}
