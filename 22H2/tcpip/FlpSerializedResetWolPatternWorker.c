/*
 * XREFs of FlpSerializedResetWolPatternWorker @ 0x1C01A0420
 * Callers:
 *     <none>
 * Callees:
 *     FlpSerializedAddWolPatternWorker @ 0x1C008A220 (FlpSerializedAddWolPatternWorker.c)
 *     FlpRemoveWolPattern @ 0x1C008A680 (FlpRemoveWolPattern.c)
 */

void __fastcall FlpSerializedResetWolPatternWorker(__int64 a1, __int64 a2)
{
  FlpRemoveWolPattern(a1, *(_QWORD *)(a2 + 40));
  FlpSerializedAddWolPatternWorker(a1, a2);
}
