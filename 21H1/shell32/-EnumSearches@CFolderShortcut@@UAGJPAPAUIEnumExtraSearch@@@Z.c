/*
 * XREFs of ?EnumSearches@CFolderShortcut@@UAGJPAPAUIEnumExtraSearch@@@Z @ 0x69BB7450
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetFolder2@CFolderShortcut@@AAEJXZ @ 0x69BB9555 (-_GetFolder2@CFolderShortcut@@AAEJXZ.c)
 */

int __stdcall CFolderShortcut::EnumSearches(CFolderShortcut *this, struct IEnumExtraSearch **a2)
{
  int result; // eax

  *a2 = 0;
  result = CFolderShortcut::_GetFolder2(this);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, _DWORD, struct IEnumExtraSearch **))(**((_DWORD **)this + 21) + 56))(
             *(_DWORD *)(**((_DWORD **)this + 21) + 56),
             *((_DWORD *)this + 21),
             a2);
  return result;
}
