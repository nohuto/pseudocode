/*
 * XREFs of _WPP_SF_dS@24 @ 0x69A3592A
 * Callers:
 *     ?CDBurn_SetMasteredBurn@@YGXHPBG@Z @ 0x69A28FB6 (-CDBurn_SetMasteredBurn@@YGXHPBG@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall WPP_SF_dS(int a1, int a2, char a3, const unsigned __int16 *a4)
{
  if ( a4 )
    wcslen(a4);
  return _EtwTraceMessage(a1, a2, 43, WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids, 62, &a3);
}
