/*
 * XREFs of WfpAleDestroyTupleEntry @ 0x1C013DE78
 * Callers:
 *     WfpAleDeferredTupleStateLruEntryDelete @ 0x1C00A9010 (WfpAleDeferredTupleStateLruEntryDelete.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C0125408 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 *     WfpOptionalGetCachedTupleContext @ 0x1C01255A4 (WfpOptionalGetCachedTupleContext.c)
 *     WfpAleInsertTupleStateEntry @ 0x1C013E130 (WfpAleInsertTupleStateEntry.c)
 * Callees:
 *     WfpPoolFree @ 0x1C001C9D0 (WfpPoolFree.c)
 *     IPsecDestroyAleDiscardState @ 0x1C017EB4C (IPsecDestroyAleDiscardState.c)
 */

unsigned __int64 __fastcall WfpAleDestroyTupleEntry(__int64 a1)
{
  unsigned __int64 result; // rax
  void *v2; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v2 = (void *)a1;
    IPsecDestroyAleDiscardState((void *)(a1 + 128));
    return WfpPoolFree(&v2);
  }
  return result;
}
