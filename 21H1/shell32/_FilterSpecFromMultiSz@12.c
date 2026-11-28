/*
 * XREFs of _FilterSpecFromMultiSz@12 @ 0x69CEE2D7
 * Callers:
 *     ?_GetFileNameFromBrowsePszOnly@@YGJPAUHWND__@@PAGIPBG222H@Z @ 0x69AA4D06 (-_GetFileNameFromBrowsePszOnly@@YGJPAUHWND__@@PAGIPBG222H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHActivateContext@4 @ 0x69952993 (_SHActivateContext@4.c)
 *     _DelayLoadCD@0 @ 0x69CEE21B (_DelayLoadCD@0.c)
 */

int __fastcall FilterSpecFromMultiSz(void *a1, unsigned int a2, int a3)
{
  int v5; // esi
  FARPROC ProcAddress; // eax
  ULONG_PTR v8; // [esp-4h] [ebp-14h]
  ULONG_PTR ulCookie; // [esp+Ch] [ebp-4h] BYREF

  LODWORD(ulCookie) = 0;
  v5 = -2147467259;
  DelayLoadCD();
  if ( g_hinstCD )
    ProcAddress = GetProcAddress(g_hinstCD, (LPCSTR)0x65);
  else
    ProcAddress = 0;
  dword_69D47EA4 = (int (__thiscall *)(_DWORD, _DWORD, _DWORD, _DWORD))ProcAddress;
  if ( ProcAddress )
  {
    SHActivateContext(&ulCookie);
    v5 = dword_69D47EA4(dword_69D47EA4, a1, a2, a3);
    if ( (_DWORD)ulCookie )
    {
      LODWORD(v8) = ulCookie;
      DeactivateActCtx(0, v8);
    }
  }
  return v5;
}
