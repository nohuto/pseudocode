/*
 * XREFs of ?GetDefaultColumnState@CFolderShortcut@@UAGJIPAK@Z @ 0x69BB7830
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetFolder2@CFolderShortcut@@AAEJXZ @ 0x69BB9555 (-_GetFolder2@CFolderShortcut@@AAEJXZ.c)
 */

int __stdcall CFolderShortcut::GetDefaultColumnState(CFolderShortcut *this, unsigned int a2, unsigned int *a3)
{
  int result; // eax
  int (__thiscall *v4)(_DWORD, _DWORD, unsigned int, unsigned int *); // ecx

  result = CFolderShortcut::_GetFolder2(this);
  if ( result >= 0 )
  {
    v4 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, unsigned int *))(**((_DWORD **)this + 21) + 64);
    return v4(v4, *((_DWORD *)this + 21), a2, a3);
  }
  return result;
}
