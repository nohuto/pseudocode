/*
 * XREFs of ?GetDefaultColumn@CFolderShortcut@@UAGJKPAK0@Z @ 0x69BB77F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetFolder2@CFolderShortcut@@AAEJXZ @ 0x69BB9555 (-_GetFolder2@CFolderShortcut@@AAEJXZ.c)
 */

int __stdcall CFolderShortcut::GetDefaultColumn(
        CFolderShortcut *this,
        unsigned int a2,
        unsigned int *a3,
        unsigned int *a4)
{
  int result; // eax
  int (__thiscall *v5)(_DWORD, _DWORD, unsigned int, unsigned int *, unsigned int *); // ecx

  result = CFolderShortcut::_GetFolder2(this);
  if ( result >= 0 )
  {
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, unsigned int *, unsigned int *))(**((_DWORD **)this + 21)
                                                                                            + 60);
    return v5(v5, *((_DWORD *)this + 21), a2, a3, a4);
  }
  return result;
}
