/*
 * XREFs of _Markup_Create@24 @ 0x69CEE676
 * Callers:
 *     ?_EnsureMarkup@CHyperlinkPropertyControl@@AAEJXZ @ 0x69B0E5BB (-_EnsureMarkup@CHyperlinkPropertyControl@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __GetProcFromComCtl32@8 @ 0x6995255B (__GetProcFromComCtl32@8.c)
 */

int __stdcall Markup_Create(void *a1, unsigned int a2, int a3, int a4, int a5, int a6)
{
  int (__thiscall *v6)(_DWORD, void *, unsigned int, int, int, int, int); // esi

  v6 = (int (__thiscall *)(_DWORD, void *, unsigned int, int, int, int, int))dword_69D433D4;
  if ( dword_69D433D4 == -1 )
  {
    _GetProcFromComCtl32((HMODULE *)&dword_69D433D4, (const CHAR *)0x18B);
    v6 = (int (__thiscall *)(_DWORD, void *, unsigned int, int, int, int, int))dword_69D433D4;
  }
  if ( v6 )
    return v6(v6, a1, a2, a3, a4, a5, a6);
  else
    return -2147467259;
}
