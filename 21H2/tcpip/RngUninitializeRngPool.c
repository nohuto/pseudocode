/*
 * XREFs of RngUninitializeRngPool @ 0x1C01202AC
 * Callers:
 *     TcpCleanupPartitionModule @ 0x1C010D864 (TcpCleanupPartitionModule.c)
 *     IppCleanupRouteManager @ 0x1C0156680 (IppCleanupRouteManager.c)
 * Callees:
 *     <none>
 */

void __fastcall RngUninitializeRngPool(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
    *a1 = 0LL;
  }
}
