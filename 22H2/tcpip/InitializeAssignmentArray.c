/*
 * XREFs of InitializeAssignmentArray @ 0x1C00877D0
 * Callers:
 *     InetAcquirePort @ 0x1C00583F8 (InetAcquirePort.c)
 *     InetInitializeSmartPortRange @ 0x1C00F1460 (InetInitializeSmartPortRange.c)
 *     SelectPortFromRange @ 0x1C00F25F8 (SelectPortFromRange.c)
 * Callees:
 *     memset @ 0x1C00A7180 (memset.c)
 */

char __fastcall InitializeAssignmentArray(__int64 a1)
{
  PVOID PoolWithTag; // rax

  if ( !*(_WORD *)(a1 + 16) )
  {
    if ( !*(_QWORD *)(a1 + 24) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x2000uLL, 0x61506E49u);
      *(_QWORD *)(a1 + 24) = PoolWithTag;
      if ( !PoolWithTag )
        return (char)PoolWithTag;
      memset(PoolWithTag, 0, 0x2000uLL);
    }
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 20));
  }
  LOBYTE(PoolWithTag) = 1;
  return (char)PoolWithTag;
}
