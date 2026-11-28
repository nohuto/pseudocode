/*
 * XREFs of _WPP_SF_DSS@28 @ 0x69B91552
 * Callers:
 *     ?FireNotificationsForComputer@@YGJPAUIShellFolder@@PBGJ_N@Z @ 0x69B89EC4 (-FireNotificationsForComputer@@YGJPAUIShellFolder@@PBGJ_N@Z.c)
 *     ?RequestConflictData@CConflictInterrupt@@UAGJKPAUINDIVIDUAL_CONFLICT_FAST_DATA@@PAPAUIShellItem@@1@Z @ 0x69BD2FA0 (-RequestConflictData@CConflictInterrupt@@UAGJKPAUINDIVIDUAL_CONFLICT_FAST_DATA@@PAPAUIShellItem@.c)
 * Callees:
 *     <none>
 */

int __fastcall WPP_SF_DSS(
        int a1,
        int a2,
        int a3,
        int a4,
        char a5,
        const unsigned __int16 *a6,
        const unsigned __int16 *a7)
{
  if ( a7 )
    wcslen(a7);
  if ( a6 )
    wcslen(a6);
  return _EtwTraceMessage(a3, a4, 43, a2, a1, &a5);
}
