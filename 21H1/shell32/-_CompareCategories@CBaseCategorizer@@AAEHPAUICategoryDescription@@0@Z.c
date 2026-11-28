/*
 * XREFs of ?_CompareCategories@CBaseCategorizer@@AAEHPAUICategoryDescription@@0@Z @ 0x69A8414D
 * Callers:
 *     ?s_CompareCategories@CBaseCategorizer@@KGHPAUICategoryDescription@@0J@Z @ 0x69A84B80 (-s_CompareCategories@CBaseCategorizer@@KGHPAUICategoryDescription@@0J@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CompareIds@CBaseCategorizer@@AAEHKK@Z @ 0x69A841C0 (-_CompareIds@CBaseCategorizer@@AAEHKK@Z.c)
 */

int __thiscall CBaseCategorizer::_CompareCategories(
        CBaseCategorizer *this,
        struct ICategoryDescription *a2,
        struct ICategoryDescription *a3)
{
  int v3; // edi
  void *v6; // [esp+10h] [ebp-Ch] BYREF
  unsigned int v7; // [esp+14h] [ebp-8h] BYREF

  v3 = 0;
  if ( (*(int (__thiscall **)(_DWORD, struct ICategoryDescription *, void **))(*(_DWORD *)a2 + 12))(
         *(_DWORD *)(*(_DWORD *)a2 + 12),
         a2,
         &v6) >= 0
    && (*(int (__thiscall **)(_DWORD, struct ICategoryDescription *, unsigned int *))(*(_DWORD *)a3 + 12))(
         *(_DWORD *)(*(_DWORD *)a3 + 12),
         a3,
         &v7) >= 0 )
  {
    return CBaseCategorizer::_CompareIds(this, v6, v7);
  }
  return v3;
}
