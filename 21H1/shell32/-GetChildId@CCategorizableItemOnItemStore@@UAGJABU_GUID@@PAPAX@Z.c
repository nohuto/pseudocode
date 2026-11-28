/*
 * XREFs of ?GetChildId@CCategorizableItemOnItemStore@@UAGJABU_GUID@@PAPAX@Z @ 0x69A817A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CCategorizableItemOnItemStore::GetChildId(
        CCategorizableItemOnItemStore *this,
        const struct _GUID *a2,
        void **a3)
{
  int (__thiscall *v3)(_DWORD, _DWORD, char *, void **); // ecx
  int v4; // edi
  void *v6; // [esp+10h] [ebp-8h] BYREF

  *a3 = 0;
  v3 = *(int (__thiscall **)(_DWORD, _DWORD, char *, void **))(**((_DWORD **)this + 4) + 16);
  v4 = v3(v3, *((_DWORD *)this + 4), (char *)this + 8, &v6);
  if ( v4 >= 0 )
  {
    v4 = (**(int (__thiscall ***)(_DWORD, void *, const struct _GUID *, void **))v6)(**(_DWORD **)v6, v6, a2, a3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v4;
}
