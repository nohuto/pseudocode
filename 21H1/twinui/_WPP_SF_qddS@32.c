/*
 * XREFs of _WPP_SF_qddS@32 @ 0x10380506
 * Callers:
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AAEXW4ShareSqmSourceAppErrorType@@JPBG_N@Z @ 0x1037E869 (-_ConvertHResultIntoUserMessage@SharingUI@@AAEXW4ShareSqmSourceAppErrorType@@JPBG_N@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall WPP_SF_qddS(int a1, int a2, char a3, char a4, char a5, const unsigned __int16 *a6)
{
  if ( a6 )
    wcslen(a6);
  return _EtwTraceMessage(a1, a2, 43, &WPP_e348d75a4c093b12ecc14f51be287213_Traceguids, 30, &a3);
}
