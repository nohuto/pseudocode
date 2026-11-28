/*
 * XREFs of FlpRemoveWolPattern @ 0x1C008C4B0
 * Callers:
 *     FlpSerializedDeleteWolPatternWorker @ 0x1C008C000 (FlpSerializedDeleteWolPatternWorker.c)
 *     FlpCleanupWolPatternEntries @ 0x1C019F6C4 (FlpCleanupWolPatternEntries.c)
 *     FlpSerializedResetWolPatternWorker @ 0x1C01A1EC0 (FlpSerializedResetWolPatternWorker.c)
 * Callees:
 *     FlpNdisRequest @ 0x1C009ACDC (FlpNdisRequest.c)
 */

__int64 __fastcall FlpRemoveWolPattern(int a1, __int64 a2)
{
  __int64 result; // rax
  int v4; // [rsp+58h] [rbp+10h] BYREF

  if ( *(_BYTE *)(a2 + 16) )
  {
    v4 = *(_DWORD *)(a2 + 168);
    result = FlpNdisRequest(a1, 0, 1, -50265845, (__int64)&v4, 4, 0LL);
    *(_BYTE *)(a2 + 16) = 0;
  }
  return result;
}
