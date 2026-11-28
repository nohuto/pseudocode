/*
 * XREFs of ?GetInsertMarkRect@CListViewHost@@UAGJPAUtagRECT@@@Z @ 0x69C01EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CListViewHost::GetInsertMarkRect(CListViewHost *this, struct tagRECT *a2)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, struct tagRECT *))(**((_DWORD **)this + 119) + 476))(
           *(_DWORD *)(**((_DWORD **)this + 119) + 476),
           *((_DWORD *)this + 119),
           a2);
}
