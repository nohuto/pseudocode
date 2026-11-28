/*
 * XREFs of _DelMRUString@8 @ 0x69CEE1D7
 * Callers:
 *     ?OpenWithListRegister@@YGJKPBG0PAUIAssociationElement@@@Z @ 0x69AB925E (-OpenWithListRegister@@YGJKPBG0PAUIAssociationElement@@@Z.c)
 *     ?_AddItem@@YGJPAXPBG@Z @ 0x69ABAB31 (-_AddItem@@YGJPAXPBG@Z.c)
 *     ?ClearMRU@CACLMRU@@UAGJXZ @ 0x69BB48D0 (-ClearMRU@CACLMRU@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __GetProcFromComCtl32@8 @ 0x6995255B (__GetProcFromComCtl32@8.c)
 */

int __stdcall DelMRUString(void *a1, unsigned int a2)
{
  int (__thiscall *v2)(_DWORD, void *, unsigned int); // esi

  v2 = (int (__thiscall *)(_DWORD, void *, unsigned int))dword_69D43400;
  if ( dword_69D43400 == -1 )
  {
    _GetProcFromComCtl32((HMODULE *)&dword_69D43400, (const CHAR *)0x9C);
    v2 = (int (__thiscall *)(_DWORD, void *, unsigned int))dword_69D43400;
  }
  if ( v2 )
    return v2(v2, a1, a2);
  else
    return -1;
}
