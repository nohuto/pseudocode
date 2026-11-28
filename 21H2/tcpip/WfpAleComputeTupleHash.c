/*
 * XREFs of WfpAleComputeTupleHash @ 0x1C013DD14
 * Callers:
 *     WfpAleFindTupleStateEntry @ 0x1C013DEA8 (WfpAleFindTupleStateEntry.c)
 *     WfpAleInsertTupleStateEntry @ 0x1C013E130 (WfpAleInsertTupleStateEntry.c)
 * Callees:
 *     WfpUpdateHash @ 0x1C00A05BC (WfpUpdateHash.c)
 */

__int64 __fastcall WfpAleComputeTupleHash(unsigned __int8 *a1)
{
  __int64 v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  WfpUpdateHash(a1, 0x28u, &v2);
  return (v2 << gAleNumHashEntryBits) | 6;
}
