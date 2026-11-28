/*
 * XREFs of ?ResetDefFolderSettings@CFolderOptionsPsx@@QAEJXZ @ 0x69C9589D
 * Callers:
 *     ?AdvancedOptionsDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69C95520 (-AdvancedOptionsDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CFolderOptionsPsx::ResetDefFolderSettings(CFolderOptionsPsx *this)
{
  int (__thiscall *v2)(_DWORD, _DWORD, _DWORD, _DWORD, int); // ecx

  IUnknown_Exec(*((_DWORD *)this + 6), &CGID_DefView, 1, 0, 0, 0);
  v2 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, int))(**((_DWORD **)this + 7) + 16);
  return v2(v2, *((_DWORD *)this + 7), 0, 0, 1);
}
