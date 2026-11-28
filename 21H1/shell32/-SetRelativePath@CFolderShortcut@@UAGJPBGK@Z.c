/*
 * XREFs of ?SetRelativePath@CFolderShortcut@@UAGJPBGK@Z @ 0x69BB9190
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetLink@CFolderShortcut@@AAEJXZ @ 0x69BB95E3 (-_GetLink@CFolderShortcut@@AAEJXZ.c)
 */

int __stdcall CFolderShortcut::SetRelativePath(CFolderShortcut *this, const unsigned __int16 *a2, unsigned int a3)
{
  int result; // eax
  int (__thiscall *v4)(_DWORD, _DWORD, const unsigned __int16 *, unsigned int); // ecx

  result = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 12));
  if ( result >= 0 )
  {
    v4 = *(int (__thiscall **)(_DWORD, _DWORD, const unsigned __int16 *, unsigned int))(**((_DWORD **)this + 19) + 72);
    return v4(v4, *((_DWORD *)this + 19), a2, a3);
  }
  return result;
}
