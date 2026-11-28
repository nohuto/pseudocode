/*
 * XREFs of FseWskSendIrpCompletionRoutine @ 0x1C01B7ED0
 * Callers:
 *     <none>
 * Callees:
 *     OnSendComplete @ 0x1C01B93C0 (OnSendComplete.c)
 */

__int64 __fastcall FseWskSendIrpCompletionRoutine(__int64 a1, __int64 a2, __int64 a3)
{
  OnSendComplete(a3);
  return 3221225494LL;
}
