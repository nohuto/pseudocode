/*
 * XREFs of _FindMRUStringW@12 @ 0x69CEE34A
 * Callers:
 *     ?OpenWithListRegister@@YGJKPBG0PAUIAssociationElement@@@Z @ 0x69AB925E (-OpenWithListRegister@@YGJKPBG0PAUIAssociationElement@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __GetProcFromComCtl32@8 @ 0x6995255B (__GetProcFromComCtl32@8.c)
 */

int __stdcall FindMRUStringW(void *a1, unsigned int a2, int a3)
{
  int (__thiscall *v3)(_DWORD, void *, unsigned int, int); // esi

  v3 = (int (__thiscall *)(_DWORD, void *, unsigned int, int))dword_69D433DC;
  if ( dword_69D433DC == -1 )
  {
    _GetProcFromComCtl32((HMODULE *)&dword_69D433DC, (const CHAR *)0x192);
    v3 = (int (__thiscall *)(_DWORD, void *, unsigned int, int))dword_69D433DC;
  }
  if ( v3 )
    return v3(v3, a1, a2, a3);
  else
    return -1;
}
