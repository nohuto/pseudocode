/*
 * XREFs of ?EnableAlphaShadow@CListViewHost@@UAGJH@Z @ 0x69C01960
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CListViewHost::EnableAlphaShadow(CListViewHost *this, unsigned int a2)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int))(**((_DWORD **)this + 119) + 544))(
           *(_DWORD *)(**((_DWORD **)this + 119) + 544),
           *((_DWORD *)this + 119),
           a2);
}
