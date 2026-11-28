/*
 * XREFs of WfpAleDestroyTupleEntry @ 0x1C013C424
 * Callers:
 *     WfpAleDeferredTupleStateLruEntryDelete @ 0x1C00A5DF0 (WfpAleDeferredTupleStateLruEntryDelete.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C0123C70 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 *     WfpOptionalGetCachedTupleContext @ 0x1C0123E0C (WfpOptionalGetCachedTupleContext.c)
 *     WfpAleInsertTupleStateEntry @ 0x1C013C6DC (WfpAleInsertTupleStateEntry.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00498F0 (WfpPoolFree.c)
 *     IPsecDestroyAleDiscardState @ 0x1C017D138 (IPsecDestroyAleDiscardState.c)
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
