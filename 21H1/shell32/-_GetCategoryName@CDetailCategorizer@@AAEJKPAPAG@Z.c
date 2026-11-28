/*
 * XREFs of ?_GetCategoryName@CDetailCategorizer@@AAEJKPAPAG@Z @ 0x69A845DC
 * Callers:
 *     ?OnCompareCategory@CDetailCategorizer@@MAEHKK@Z @ 0x69A82070 (-OnCompareCategory@CDetailCategorizer@@MAEHKK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CDetailCategorizer::_GetCategoryName(CDetailCategorizer *this, void *a2, unsigned __int16 **a3)
{
  int v3; // edi
  void *v5; // [esp+Ch] [ebp-8h] BYREF

  *a3 = 0;
  v3 = (*(int (__thiscall **)(CDetailCategorizer *, void *, void **))(*(_DWORD *)this + 32))(this, a2, &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, unsigned __int16 **))(*(_DWORD *)v5 + 16))(
           *(_DWORD *)(*(_DWORD *)v5 + 16),
           v5,
           a3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v3;
}
