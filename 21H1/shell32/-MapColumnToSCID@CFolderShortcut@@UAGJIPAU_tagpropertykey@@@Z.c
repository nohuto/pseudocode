/*
 * XREFs of ?MapColumnToSCID@CFolderShortcut@@UAGJIPAU_tagpropertykey@@@Z @ 0x69BB8710
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetFolder2@CFolderShortcut@@AAEJXZ @ 0x69BB9555 (-_GetFolder2@CFolderShortcut@@AAEJXZ.c)
 */

int __stdcall CFolderShortcut::MapColumnToSCID(CFolderShortcut *this, unsigned int a2, struct _tagpropertykey *a3)
{
  int result; // eax
  int (__thiscall *v4)(_DWORD, _DWORD, unsigned int, struct _tagpropertykey *); // ecx

  result = CFolderShortcut::_GetFolder2(this);
  if ( result >= 0 )
  {
    v4 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, struct _tagpropertykey *))(**((_DWORD **)this + 21) + 76);
    return v4(v4, *((_DWORD *)this + 21), a2, a3);
  }
  return result;
}
