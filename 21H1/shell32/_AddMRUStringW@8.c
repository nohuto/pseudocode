/*
 * XREFs of _AddMRUStringW@8 @ 0x69CEE085
 * Callers:
 *     ?OKPushed@CRunDlg@@AAEHXZ @ 0x69AA3C41 (-OKPushed@CRunDlg@@AAEHXZ.c)
 *     ?_AddItem@@YGJPAXPBG@Z @ 0x69ABAB31 (-_AddItem@@YGJPAXPBG@Z.c)
 *     ?AddMRUString@CACLMRU@@UAGJPBG@Z @ 0x69BB48A0 (-AddMRUString@CACLMRU@@UAGJPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __GetProcFromComCtl32@8 @ 0x6995255B (__GetProcFromComCtl32@8.c)
 */

int __stdcall AddMRUStringW(void *a1, unsigned int a2)
{
  int (__thiscall *v2)(_DWORD, void *, unsigned int); // esi

  v2 = (int (__thiscall *)(_DWORD, void *, unsigned int))dword_69D43404;
  if ( dword_69D43404 == -1 )
  {
    _GetProcFromComCtl32((HMODULE *)&dword_69D43404, (const CHAR *)0x191);
    v2 = (int (__thiscall *)(_DWORD, void *, unsigned int))dword_69D43404;
  }
  if ( v2 )
    return v2(v2, a1, a2);
  else
    return -1;
}
