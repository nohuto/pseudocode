/*
 * XREFs of _WPP_SF_DDss@32 @ 0x69C36D98
 * Callers:
 *     ?_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AAEJKK@Z @ 0x69C36019 (-_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AAEJKK@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall WPP_SF_DDss(int a1, int a2, char a3, char a4, const char *a5, const char *a6)
{
  if ( a6 )
    strlen(a6);
  if ( a5 )
    strlen(a5);
  return _EtwTraceMessage(a1, a2, 43, WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids, 54, &a3);
}
