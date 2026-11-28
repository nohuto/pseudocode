/*
 * XREFs of ?IsLinkToFolder@@YGHPAUIShellItem@@PAPAU1@@Z @ 0x69A9A903
 * Callers:
 *     ?GetRealLocation@@YGJPAUIShellItem@@PAPAU1@@Z @ 0x69A98CF7 (-GetRealLocation@@YGJPAUIShellItem@@PAPAU1@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHGetTargetItem@@YGJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x698C5CF2 (-SHGetTargetItem@@YGJPAUIShellItem@@ABU_GUID@@PAPAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __fastcall IsLinkToFolder(int a1, struct IShellItemVtbl **a2)
{
  int v3; // ebx
  struct IShellItemVtbl *lpVtbl; // ecx
  const struct _GUID *v6; // [esp+0h] [ebp-2Ch]
  void **v7; // [esp+4h] [ebp-28h]
  int v8; // [esp+10h] [ebp-1Ch] BYREF
  int v9; // [esp+14h] [ebp-18h] BYREF
  struct IShellItem ppv; // [esp+18h] [ebp-14h] BYREF
  int v11; // [esp+28h] [ebp-4h]

  v9 = a1;
  if ( a2 )
    *a2 = 0;
  v3 = 0;
  if ( (*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)a1 + 24))(
         *(_DWORD *)(*(_DWORD *)a1 + 24),
         a1,
         67584,
         &v8) >= 0
    && (v8 & 0x10800) == 0x10800 )
  {
    return 0;
  }
  ppv.lpVtbl = 0;
  v11 = 0;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppv);
  if ( SHGetTargetItem(&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v9, &ppv, v6, v7) >= 0
    && (*((int (__thiscall **)(_DWORD, struct IShellItemVtbl *, int, int *))ppv.lpVtbl->QueryInterface + 6))(
         *((_DWORD *)ppv.lpVtbl->QueryInterface + 6),
         ppv.lpVtbl,
         0x20000000,
         &v9) >= 0
    && (v9 & 0x20000000) != 0 )
  {
    v3 = 1;
    if ( a2 )
    {
      lpVtbl = ppv.lpVtbl;
      ppv.lpVtbl = 0;
      *a2 = lpVtbl;
    }
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppv);
  return v3;
}
