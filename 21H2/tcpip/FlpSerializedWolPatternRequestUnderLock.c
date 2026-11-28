/*
 * XREFs of FlpSerializedWolPatternRequestUnderLock @ 0x1C008C680
 * Callers:
 *     FlpQueueWolPatternEntryDelete @ 0x1C008C504 (FlpQueueWolPatternEntryDelete.c)
 *     FlpAddWolPatternEntryToInterface @ 0x1C008C5CC (FlpAddWolPatternEntryToInterface.c)
 *     FlpResetWolPatternEntries @ 0x1C01A1A80 (FlpResetWolPatternEntries.c)
 * Callees:
 *     RoReferenceEx @ 0x1C00866D0 (RoReferenceEx.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C008C1C4 (FlpDereferenceWolProviderInterface.c)
 *     FlpSerializedNdisRequestUnderLock @ 0x1C008CA4C (FlpSerializedNdisRequestUnderLock.c)
 */

__int64 __fastcall FlpSerializedWolPatternRequestUnderLock(volatile signed __int32 *Context)
{
  __int64 v2; // r8
  unsigned int v3; // edi

  if ( !RoReferenceEx(Context + 191) )
    return 3221225558LL;
  v3 = FlpSerializedNdisRequestUnderLock((PVOID)Context, v2, 0LL);
  if ( v3 != 259 )
    FlpDereferenceWolProviderInterface((__int64)Context);
  return v3;
}
