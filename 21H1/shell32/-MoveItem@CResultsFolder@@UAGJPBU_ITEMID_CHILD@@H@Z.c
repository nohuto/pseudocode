/*
 * XREFs of ?MoveItem@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@H@Z @ 0x69BB3540
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CResultsFolder::MoveItem(CResultsFolder *this, const struct _ITEMID_CHILD *a2, int a3)
{
  int v3; // edi
  unsigned int v5; // [esp+8h] [ebp-Ch] BYREF
  void *v6; // [esp+Ch] [ebp-8h] BYREF

  v5 = (unsigned int)a2;
  v3 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 14))(
         ***((_DWORD ***)this + 14),
         *((_DWORD *)this + 14),
         &_GUID_1f6e41e5_25b1_49ce_a00a_2da5a99ee4f5,
         &v6);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int, int))(*(_DWORD *)v6 + 16))(
           *(_DWORD *)(*(_DWORD *)v6 + 16),
           v6,
           &v5,
           1,
           a3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v3;
}
