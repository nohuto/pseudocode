/*
 * XREFs of _EnumMRUListW@16 @ 0x698EEB31
 * Callers:
 *     ?Initialize@CACLMRU@@UAGJPBGK@Z @ 0x698EEA80 (-Initialize@CACLMRU@@UAGJPBGK@Z.c)
 *     ?InitRunDlg@CRunDlg@@AAEXPAUHWND__@@@Z @ 0x69AA32F2 (-InitRunDlg@CRunDlg@@AAEXPAUHWND__@@@Z.c)
 *     ?Next@CMRUEnumHandlers@@QAEHXZ @ 0x69AB9073 (-Next@CMRUEnumHandlers@@QAEHXZ.c)
 *     ?_AddItem@@YGJPAXPBG@Z @ 0x69ABAB31 (-_AddItem@@YGJPAXPBG@Z.c)
 *     ?Next@CACLMRU@@UAGJKPAPAGPAK@Z @ 0x69BB4900 (-Next@CACLMRU@@UAGJKPAPAGPAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __GetProcFromComCtl32@8 @ 0x6995255B (__GetProcFromComCtl32@8.c)
 */

int __stdcall EnumMRUListW(void *a1, unsigned int a2, int a3, int a4)
{
  int (__thiscall *v4)(_DWORD, void *, unsigned int, int, int); // esi

  v4 = (int (__thiscall *)(_DWORD, void *, unsigned int, int, int))dword_69D42D64;
  if ( dword_69D42D64 == -1 )
  {
    _GetProcFromComCtl32(&dword_69D42D64, 403);
    v4 = (int (__thiscall *)(_DWORD, void *, unsigned int, int, int))dword_69D42D64;
  }
  if ( v4 )
    return v4(v4, a1, a2, a3, a4);
  else
    return -1;
}
