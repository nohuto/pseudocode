/*
 * XREFs of ?GetWorkingDirectory@CFolderShortcut@@UAGJPAGH@Z @ 0x69BB82F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetLink@CFolderShortcut@@AAEJXZ @ 0x69BB95E3 (-_GetLink@CFolderShortcut@@AAEJXZ.c)
 */

int __stdcall CFolderShortcut::GetWorkingDirectory(CFolderShortcut *this, unsigned __int16 *a2, int a3)
{
  int result; // eax
  int (__thiscall *v4)(_DWORD, _DWORD, unsigned __int16 *, int); // ecx

  result = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 12));
  if ( result >= 0 )
  {
    v4 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned __int16 *, int))(**((_DWORD **)this + 19) + 32);
    return v4(v4, *((_DWORD *)this + 19), a2, a3);
  }
  return result;
}
