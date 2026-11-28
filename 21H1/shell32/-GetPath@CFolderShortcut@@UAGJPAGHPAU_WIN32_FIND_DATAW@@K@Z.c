/*
 * XREFs of ?GetPath@CFolderShortcut@@UAGJPAGHPAU_WIN32_FIND_DATAW@@K@Z @ 0x69BB7FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetLink@CFolderShortcut@@AAEJXZ @ 0x69BB95E3 (-_GetLink@CFolderShortcut@@AAEJXZ.c)
 */

int __stdcall CFolderShortcut::GetPath(
        CFolderShortcut *this,
        unsigned __int16 *a2,
        int a3,
        struct _WIN32_FIND_DATAW *a4,
        unsigned int a5)
{
  int result; // eax
  int (__thiscall *v6)(_DWORD, _DWORD, unsigned __int16 *, int, struct _WIN32_FIND_DATAW *, unsigned int); // ecx

  result = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 12));
  if ( result >= 0 )
  {
    v6 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned __int16 *, int, struct _WIN32_FIND_DATAW *, unsigned int))(**((_DWORD **)this + 19) + 12);
    return v6(v6, *((_DWORD *)this + 19), a2, a3, a4, a5);
  }
  return result;
}
