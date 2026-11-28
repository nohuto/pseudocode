/*
 * XREFs of ?GetIconLocation@CFolderShortcut@@UAGJPAGHPAH@Z @ 0x69BB7CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetLink@CFolderShortcut@@AAEJXZ @ 0x69BB95E3 (-_GetLink@CFolderShortcut@@AAEJXZ.c)
 */

int __stdcall CFolderShortcut::GetIconLocation(CFolderShortcut *this, unsigned __int16 *a2, int a3, int *a4)
{
  int result; // eax
  int (__thiscall *v5)(_DWORD, _DWORD, unsigned __int16 *, int, int *); // ecx

  result = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 12));
  if ( result >= 0 )
  {
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned __int16 *, int, int *))(**((_DWORD **)this + 19) + 64);
    return v5(v5, *((_DWORD *)this + 19), a2, a3, a4);
  }
  return result;
}
