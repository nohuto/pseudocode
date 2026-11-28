/*
 * XREFs of _WPP_SF_DS@24 @ 0x101D4442
 * Callers:
 *     ?_OnSniffComplete@CAutoplayDialog@@AAEJK@Z @ 0x101D263A (-_OnSniffComplete@CAutoplayDialog@@AAEJK@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall WPP_SF_DS(int a1, int a2, char a3, const unsigned __int16 *a4)
{
  if ( a4 )
    wcslen(a4);
  return _EtwTraceMessage(a1, a2, 43, WPP_e749d865168d34635d0bc124a43c07cf_Traceguids, 16, &a3);
}
