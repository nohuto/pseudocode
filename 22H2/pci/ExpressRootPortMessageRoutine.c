/*
 * XREFs of ExpressRootPortMessageRoutine @ 0x1C0024200
 * Callers:
 *     <none>
 * Callees:
 *     ExpressRootPortInterruptRoutine @ 0x1C0024100 (ExpressRootPortInterruptRoutine.c)
 */

char __fastcall ExpressRootPortMessageRoutine(__int64 a1, __int64 a2)
{
  return ExpressRootPortInterruptRoutine(a1, a2);
}
