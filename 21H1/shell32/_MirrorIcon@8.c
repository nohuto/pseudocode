/*
 * XREFs of _MirrorIcon@8 @ 0x69CEE6C8
 * Callers:
 *     ?FolderOptionsDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69C6BB70 (-FolderOptionsDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __GetProcFromComCtl32@8 @ 0x6995255B (__GetProcFromComCtl32@8.c)
 */

int __stdcall MirrorIcon(void *a1, unsigned int a2)
{
  int (__thiscall *v2)(_DWORD, void *, unsigned int); // esi

  v2 = (int (__thiscall *)(_DWORD, void *, unsigned int))dword_69D433FC;
  if ( dword_69D433FC == -1 )
  {
    _GetProcFromComCtl32((HMODULE *)&dword_69D433FC, (const CHAR *)0x19E);
    v2 = (int (__thiscall *)(_DWORD, void *, unsigned int))dword_69D433FC;
  }
  if ( v2 )
    return v2(v2, a1, a2);
  else
    return 0;
}
