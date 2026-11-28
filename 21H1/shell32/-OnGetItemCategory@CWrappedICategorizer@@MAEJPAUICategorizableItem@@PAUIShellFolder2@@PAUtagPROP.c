/*
 * XREFs of ?OnGetItemCategory@CWrappedICategorizer@@MAEJPAUICategorizableItem@@PAUIShellFolder2@@PAUtagPROPVARIANT@@@Z @ 0x69A834D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CWrappedICategorizer::OnGetItemCategory(
        CWrappedICategorizer *this,
        struct ICategorizableItem *a2,
        struct IShellFolder2 *a3,
        struct tagPROPVARIANT *a4)
{
  int v4; // edi
  int (__thiscall *v5)(_DWORD, _DWORD, int, int *, LONG *); // ecx
  int v8; // [esp+10h] [ebp-10h] BYREF
  void *v9; // [esp+14h] [ebp-Ch] BYREF
  LONG v10; // [esp+18h] [ebp-8h] BYREF

  a4->vt = 19;
  a4->lVal = -10;
  v4 = (*(int (__thiscall **)(_DWORD, struct ICategorizableItem *, GUID *, void **))(*(_DWORD *)a2 + 16))(
         *(_DWORD *)(*(_DWORD *)a2 + 16),
         a2,
         &_GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
         &v9);
  if ( v4 >= 0 )
  {
    v8 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 12))(*(_DWORD *)(*(_DWORD *)v9 + 12), v9);
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, int, int *, LONG *))(**((_DWORD **)this + 28) + 16);
    v4 = v5(v5, *((_DWORD *)this + 28), 1, &v8, &v10);
    if ( v4 >= 0 )
      a4->lVal = v10;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  return v4;
}
