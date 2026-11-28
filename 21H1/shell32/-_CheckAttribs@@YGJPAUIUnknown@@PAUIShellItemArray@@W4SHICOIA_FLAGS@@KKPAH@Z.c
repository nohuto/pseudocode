/*
 * XREFs of ?_CheckAttribs@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@KKPAH@Z @ 0x69A9C4F9
 * Callers:
 *     ?_CanDelete@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69A9BDB0 (-_CanDelete@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z.c)
 *     ?_CanDelete@CRibbonDeleteCommand@@AAEJPAUIShellItemArray@@@Z @ 0x69A9BDDC (-_CanDelete@CRibbonDeleteCommand@@AAEJPAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHGetItemArrayOfSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@PAPAU2@@Z @ 0x69A9B4B7 (-SHGetItemArrayOfSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@PAPAU2@@Z.c)
 */

int __fastcall _CheckAttribs(IUnknown *a1, _DWORD **a2, int a3, int a4, int a5, _DWORD *a6)
{
  void *v7; // [esp+4h] [ebp-Ch] BYREF
  int v8; // [esp+8h] [ebp-8h] BYREF

  v8 = 0;
  if ( SHGetItemArrayOfSelection(a1, a2, 0, &v7) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, int, int, int *))(*(_DWORD *)v7 + 24))(
      *(_DWORD *)(*(_DWORD *)v7 + 24),
      v7,
      3,
      32,
      &v8);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  *a6 = v8 != 32;
  return 0;
}
