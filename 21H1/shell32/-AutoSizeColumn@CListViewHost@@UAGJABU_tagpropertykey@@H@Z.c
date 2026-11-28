/*
 * XREFs of ?AutoSizeColumn@CListViewHost@@UAGJABU_tagpropertykey@@H@Z @ 0x69C01480
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_ColumnOrderToIndex@CListViewHost@@AAEHH@Z @ 0x6995EC87 (-_ColumnOrderToIndex@CListViewHost@@AAEHH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CListViewHost::AutoSizeColumn(CListViewHost *this, const struct _tagpropertykey *a2, int a3)
{
  int (__thiscall *v3)(_DWORD, _DWORD, int, const struct _tagpropertykey *, int *); // ecx
  int result; // eax
  int v5; // esi
  int (__thiscall *v6)(_DWORD, int, int, int); // edi
  int v7; // eax
  int v8; // [esp+8h] [ebp-8h] BYREF

  v3 = *(int (__thiscall **)(_DWORD, _DWORD, int, const struct _tagpropertykey *, int *))(**((_DWORD **)this + 147) + 108);
  result = v3(v3, *((_DWORD *)this + 147), 1, a2, &v8);
  if ( result >= 0 )
  {
    v5 = *((_DWORD *)this + 119);
    v6 = *(int (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v5 + 288);
    v7 = CListViewHost::_ColumnOrderToIndex((CListViewHost *)((char *)this - 36), v8);
    return v6(v6, v5, v7, -2);
  }
  return result;
}
