/*
 * XREFs of TestRecoverResults @ 0x1800B3080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall TestRecoverResults(
        tip::details **this,
        const struct TestRecoveryInfo *a2,
        const struct tip::details::TestRecoveryContext *a3)
{
  return tip::details::RecoverResults(this, a2, a3);
}
