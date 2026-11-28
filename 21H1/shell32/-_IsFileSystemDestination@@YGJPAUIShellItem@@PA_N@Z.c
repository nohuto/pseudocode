/*
 * XREFs of ?_IsFileSystemDestination@@YGJPAUIShellItem@@PA_N@Z @ 0x69C18E76
 * Callers:
 *     ?IsCopySupported@CFSTransfer@@UAGJPAUIShellItem@@0PAH@Z @ 0x69C146F0 (-IsCopySupported@CFSTransfer@@UAGJPAUIShellItem@@0PAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IsLibrary@@YGHPAUIShellItem@@@Z @ 0x69A554B8 (-IsLibrary@@YGHPAUIShellItem@@@Z.c)
 *     ?GetDefaultSaveLocationFromItem@@YGJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x69C13FD7 (-GetDefaultSaveLocationFromItem@@YGJPAUIShellItem@@ABU_GUID@@PAPAX@Z.c)
 */

int __fastcall _IsFileSystemDestination(void *a1, _BYTE *a2)
{
  int v4; // esi
  const struct _GUID *v6; // [esp+0h] [ebp-28h]
  void **v7; // [esp+4h] [ebp-24h]
  int v8; // [esp+10h] [ebp-18h] BYREF
  struct IShellItem v9; // [esp+14h] [ebp-14h] BYREF
  int v10; // [esp+24h] [ebp-4h]

  *a2 = 0;
  v4 = (*(int (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)a1 + 24))(
         *(_DWORD *)(*(_DWORD *)a1 + 24),
         a1,
         0x40000000,
         &v8);
  if ( v4 >= 0 )
  {
    if ( (v8 & 0x40000000) != 0 )
    {
      *a2 = 1;
    }
    else if ( IsLibrary(a1) )
    {
      v9.lpVtbl = 0;
      v10 = 0;
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v9);
      if ( GetDefaultSaveLocationFromItem((int)a1, &v9, v6, v7) >= 0 )
      {
        v4 = (*((int (__thiscall **)(_DWORD, struct IShellItemVtbl *, int, int *))v9.lpVtbl->QueryInterface + 6))(
               *((_DWORD *)v9.lpVtbl->QueryInterface + 6),
               v9.lpVtbl,
               0x40000000,
               &v8);
        if ( v4 >= 0 && (v8 & 0x40000000) != 0 )
          *a2 = 1;
      }
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v9);
    }
  }
  return v4;
}
