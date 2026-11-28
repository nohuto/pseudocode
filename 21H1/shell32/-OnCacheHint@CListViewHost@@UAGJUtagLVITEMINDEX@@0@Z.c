/*
 * XREFs of ?OnCacheHint@CListViewHost@@UAGJUtagLVITEMINDEX@@0@Z @ 0x69949550
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_UpdateCachedItems@CListViewHost@@AAEJHH@Z @ 0x699495D4 (-_UpdateCachedItems@CListViewHost@@AAEJHH@Z.c)
 *     _IListView_GetItemCount@4 @ 0x6994A216 (_IListView_GetItemCount@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CListViewHost::OnCacheHint(CListViewHost *this, struct tagLVITEMINDEX a2, struct tagLVITEMINDEX a3)
{
  int v3; // ecx
  void *v4; // ecx
  unsigned int v5; // esi
  int v6; // eax
  int v8; // [esp+0h] [ebp-14h] BYREF
  unsigned int v9; // [esp+8h] [ebp-Ch] BYREF

  v3 = *((_DWORD *)this + 121);
  if ( (v3 & 0x400) != 0 )
  {
    *((_DWORD *)this + 121) = v3 | 0x800;
    return 0;
  }
  v4 = (void *)*((_DWORD *)this + 126);
  v5 = 0;
  if ( *((_DWORD *)this + 165) )
  {
    v6 = IListView_GetItemCount(v4) - 1;
    goto LABEL_5;
  }
  if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int *))(*(_DWORD *)v4 + 568))(
         *(_DWORD *)(*(_DWORD *)v4 + 568),
         v4,
         &v9,
         &v8) >= 0 )
  {
    v5 = v9;
    v6 = v8;
LABEL_5:
    CListViewHost::_UpdateCachedItems((CListViewHost *)((char *)this - 8), v5, v6);
  }
  return 0;
}
