/*
 * XREFs of _WPP_SF_qsSSS@36 @ 0x103805EA
 * Callers:
 *     ?_ActivateApplication@SharingUI@@AAEXPAUEvent@DirectUI@@@Z @ 0x1037E306 (-_ActivateApplication@SharingUI@@AAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall WPP_SF_qsSSS(
        int a1,
        int a2,
        char a3,
        const char *a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6,
        const unsigned __int16 *a7)
{
  if ( a7 )
    wcslen(a7);
  if ( a6 )
    wcslen(a6);
  if ( a5 )
    wcslen(a5);
  if ( a4 )
    strlen(a4);
  return _EtwTraceMessage(a1, a2, 43, &WPP_e348d75a4c093b12ecc14f51be287213_Traceguids, 14, &a3);
}
