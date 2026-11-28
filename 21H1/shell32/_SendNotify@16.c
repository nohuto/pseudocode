/*
 * XREFs of _SendNotify@16 @ 0x69CEE7FC
 * Callers:
 *     _SetAppStartingCursor@8 @ 0x69905D00 (_SetAppStartingCursor@8.c)
 *     ?_SetIconToCPLStubWindow@@YGHPAUHWND__@@PAUCPLMODULE@@PAUCPLITEM@@PBG@Z @ 0x69A7F6C8 (-_SetIconToCPLStubWindow@@YGHPAUHWND__@@PAUCPLMODULE@@PAUCPLITEM@@PBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __GetProcFromComCtl32@8 @ 0x6995255B (__GetProcFromComCtl32@8.c)
 */

int __stdcall SendNotify(void *a1, unsigned int a2, int a3, int a4)
{
  int (__thiscall *v4)(_DWORD, void *, unsigned int, int, int); // esi

  v4 = (int (__thiscall *)(_DWORD, void *, unsigned int, int, int))dword_69D433E0;
  if ( dword_69D433E0 == -1 )
  {
    _GetProcFromComCtl32((HMODULE *)&dword_69D433E0, (const CHAR *)0x155);
    v4 = (int (__thiscall *)(_DWORD, void *, unsigned int, int, int))dword_69D433E0;
  }
  if ( v4 )
    return v4(v4, a1, a2, a3, a4);
  else
    return 0;
}
