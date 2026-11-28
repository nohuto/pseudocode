/*
 * XREFs of ?EnumObjects@CFolderShortcut@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x69BB7380
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetFolder@CFolderShortcut@@AAEJH@Z @ 0x69BB958D (-_GetFolder@CFolderShortcut@@AAEJH@Z.c)
 */

int __stdcall CFolderShortcut::EnumObjects(CFolderShortcut *this, HWND a2, unsigned int a3, struct IEnumIDList **a4)
{
  int result; // eax
  int (__thiscall *v5)(_DWORD, _DWORD, HWND, unsigned int, struct IEnumIDList **); // ecx

  *a4 = 0;
  result = CFolderShortcut::_GetFolder(this, 1);
  if ( result >= 0 )
  {
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, HWND, unsigned int, struct IEnumIDList **))(**((_DWORD **)this + 20) + 16);
    return v5(v5, *((_DWORD *)this + 20), a2, a3, a4);
  }
  return result;
}
