/*
 * XREFs of ?RedrawItem@CListViewHost@@UAGJABUtagLCITEM@@@Z @ 0x69C03310
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_IndexFromLCITEM@CListViewHost@@AAEHABUtagLCITEM@@@Z @ 0x6992BC0D (-_IndexFromLCITEM@CListViewHost@@AAEHABUtagLCITEM@@@Z.c)
 */

int __stdcall CListViewHost::RedrawItem(CListViewHost *this, const struct tagLCITEM *a2)
{
  int v2; // eax

  v2 = CListViewHost::_IndexFromLCITEM((CListViewHost *)((char *)this - 36), a2);
  if ( v2 != -1 )
    (*(void (__thiscall **)(_DWORD, _DWORD, int, int))(**((_DWORD **)this + 119) + 204))(
      *(_DWORD *)(**((_DWORD **)this + 119) + 204),
      *((_DWORD *)this + 119),
      v2,
      v2);
  return 0;
}
