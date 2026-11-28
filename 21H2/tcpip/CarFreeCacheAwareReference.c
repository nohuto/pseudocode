/*
 * XREFs of CarFreeCacheAwareReference @ 0x1C00887EC
 * Callers:
 *     IppCleanupLocalAddress @ 0x1C0088784 (IppCleanupLocalAddress.c)
 *     InetCleanupAf @ 0x1C00F5510 (InetCleanupAf.c)
 * Callees:
 *     <none>
 */

void __fastcall CarFreeCacheAwareReference(PVOID *P)
{
  ExFreePoolWithTag(P[1], 0);
  ExFreePoolWithTag(P, 0);
}
