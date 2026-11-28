/*
 * XREFs of WfpAleDestroyTupleEntry @ 0x1C013DF74
 * Callers:
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C01256F0 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 *     WfpOptionalGetCachedTupleContext @ 0x1C0125888 (WfpOptionalGetCachedTupleContext.c)
 *     WfpAleDeleteTupleStateLru @ 0x1C013DF20 (WfpAleDeleteTupleStateLru.c)
 *     WfpAleInsertTupleStateEntry @ 0x1C013E218 (WfpAleInsertTupleStateEntry.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0006F9C (WfpPoolFree.c)
 *     IPsecDestroyAleDiscardState @ 0x1C017EA4C (IPsecDestroyAleDiscardState.c)
 */

unsigned __int64 __fastcall WfpAleDestroyTupleEntry(__int64 a1)
{
  unsigned __int64 result; // rax
  void *v2; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v2 = (void *)a1;
    IPsecDestroyAleDiscardState((void *)(a1 + 120));
    return WfpPoolFree(&v2);
  }
  return result;
}
