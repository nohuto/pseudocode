/*
 * XREFs of ?GetSubQueries@CScopeDialog@@UAGJABU_GUID@@PAPAX@Z @ 0x69A551F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CScopeDialog::GetSubQueries(CScopeDialog *this, const struct _GUID *a2, void **a3)
{
  UINT v3; // ecx
  int v4; // edi
  int v5; // eax
  UINT v6; // edx
  void *v8; // [esp+Ch] [ebp-8h] BYREF

  v3 = 0;
  v4 = -2147467259;
  *a3 = 0;
  v5 = *((_DWORD *)this + 20);
  if ( v5 )
    v6 = *(_DWORD *)v5;
  else
    v6 = 0;
  if ( v6 )
  {
    if ( v5 )
      v3 = *(_DWORD *)v5;
    v4 = STORAGE_SHCreateShellItemArrayFromIDLists(v3, *(LPCITEMIDLIST **)(v5 + 4), (IShellItemArray **)&v8);
    if ( v4 >= 0 )
    {
      v4 = (**(int (__thiscall ***)(_DWORD, void *, const struct _GUID *, void **))v8)(**(_DWORD **)v8, v8, a2, a3);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    }
  }
  return v4;
}
