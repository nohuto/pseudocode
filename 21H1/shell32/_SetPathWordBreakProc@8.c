/*
 * XREFs of _SetPathWordBreakProc@8 @ 0x69CEE845
 * Callers:
 *     ?_LinkDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69C4A360 (-_LinkDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __GetProcFromComCtl32@8 @ 0x6995255B (__GetProcFromComCtl32@8.c)
 */

HMODULE __thiscall SetPathWordBreakProc(void *this)
{
  int (__thiscall *v1)(_DWORD, void *, int); // esi
  HMODULE result; // eax

  v1 = (int (__thiscall *)(_DWORD, void *, int))dword_69D433EC;
  if ( dword_69D433EC == -1 )
  {
    result = _GetProcFromComCtl32((HMODULE *)&dword_69D433EC, (const CHAR *)0x180);
    v1 = (int (__thiscall *)(_DWORD, void *, int))dword_69D433EC;
  }
  if ( v1 )
    return (HMODULE)v1(v1, this, 1);
  return result;
}
