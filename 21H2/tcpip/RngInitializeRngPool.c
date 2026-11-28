/*
 * XREFs of RngInitializeRngPool @ 0x1C0120234
 * Callers:
 *     TcpStartPartitionModule @ 0x1C010EE30 (TcpStartPartitionModule.c)
 *     IppStartRouteManager @ 0x1C015A670 (IppStartRouteManager.c)
 * Callees:
 *     <none>
 */

char __fastcall RngInitializeRngPool(__int64 a1, unsigned int a2, ULONG a3)
{
  __int64 v4; // rbx
  PVOID PoolWithTag; // rax

  v4 = a2;
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 16));
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 12) = v4;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v4, a3);
  *(_QWORD *)a1 = PoolWithTag;
  if ( PoolWithTag )
  {
    SystemPrng(PoolWithTag, v4);
    LOBYTE(PoolWithTag) = 1;
  }
  return (char)PoolWithTag;
}
