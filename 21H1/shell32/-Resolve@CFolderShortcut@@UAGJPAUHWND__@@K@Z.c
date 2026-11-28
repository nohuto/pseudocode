/*
 * XREFs of ?Resolve@CFolderShortcut@@UAGJPAUHWND__@@K@Z @ 0x69BB8A10
 * Callers:
 *     ?Resolve@CFolderShortcut@@W3AGJPAUHWND__@@K@Z @ 0x699AFC60 (-Resolve@CFolderShortcut@@W3AGJPAUHWND__@@K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetLink@CFolderShortcut@@AAEJXZ @ 0x69BB95E3 (-_GetLink@CFolderShortcut@@AAEJXZ.c)
 */

int __stdcall CFolderShortcut::Resolve(CFolderShortcut *this, HWND a2, unsigned int a3)
{
  int result; // eax
  int (__thiscall *v4)(_DWORD, _DWORD, HWND, unsigned int); // ecx

  result = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 8));
  if ( result >= 0 )
  {
    v4 = *(int (__thiscall **)(_DWORD, _DWORD, HWND, unsigned int))(**((_DWORD **)this + 20) + 76);
    return v4(v4, *((_DWORD *)this + 20), a2, a3 | *((_DWORD *)this + 30));
  }
  return result;
}
