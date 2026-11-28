/*
 * XREFs of WPP_SF_DDsDDDD @ 0x180491C4C
 * Callers:
 *     ?_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x180491484 (-_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall WPP_SF_DDsDDDD(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, __int64 a6)
{
  __int64 v7; // rcx
  int v9; // [rsp+A0h] [rbp-18h] BYREF

  v9 = a4;
  if ( a6 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_BYTE *)(a6 + v7) );
  }
  return EtwTraceMessage(a1, 43LL, &WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids, 52LL, &v9);
}
