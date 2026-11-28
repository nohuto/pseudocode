/*
 * XREFs of CleanupMessageContext @ 0x1C01B8060
 * Callers:
 *     <none>
 * Callees:
 *     FseCleanupSocketOpContext @ 0x1C01B7124 (FseCleanupSocketOpContext.c)
 */

void __fastcall CleanupMessageContext(__int64 a1)
{
  void *v1; // rbx

  v1 = (void *)(a1 - 64);
  FseCleanupSocketOpContext(a1 - 64 + 112);
  ExFreePoolWithTag(v1, 0x74537346u);
}
