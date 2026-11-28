/*
 * XREFs of _WPP_SF_dSS@28 @ 0x69B53B72
 * Callers:
 *     ?_SetDefaultHandler@@YGJW4AUTOPLAY_DEFAULT_TYPE@@PBG11@Z @ 0x69B535C2 (-_SetDefaultHandler@@YGJW4AUTOPLAY_DEFAULT_TYPE@@PBG11@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall WPP_SF_dSS(int a1, int a2, char a3, const unsigned __int16 *a4, const unsigned __int16 *a5)
{
  if ( a5 )
    wcslen(a5);
  if ( a4 )
    wcslen(a4);
  return _EtwTraceMessage(a1, a2, 43, "~", 18, &a3);
}
