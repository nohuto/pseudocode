/*
 * XREFs of InetCreateCompartmentSet @ 0x1C01B8568
 * Callers:
 *     TcpStartInetModule @ 0x1C00FC230 (TcpStartInetModule.c)
 *     UdpStartInetModule @ 0x1C0119FC0 (UdpStartInetModule.c)
 * Callees:
 *     memset @ 0x1C00A7180 (memset.c)
 *     RtlInitializeScalableMrswLock @ 0x1C0100624 (RtlInitializeScalableMrswLock.c)
 */

__int64 __fastcall InetCreateCompartmentSet(__int64 *a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // edi
  PVOID PoolWithTag; // rax
  __int64 v8; // rbx

  v6 = 0;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x180uLL, 0x53436E49u);
  v8 = (__int64)PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x180uLL);
    if ( RtlCreateHashTable((PRTL_DYNAMIC_HASH_TABLE *)(v8 + 320), 0, 0) )
    {
      RtlInitializeScalableMrswLock(v8);
      *(_QWORD *)(v8 + 336) = a2;
      *(_QWORD *)(v8 + 344) = a3;
      *(_QWORD *)(v8 + 328) = 0LL;
      *a1 = v8;
      return v6;
    }
    ExFreePoolWithTag((PVOID)v8, 0x53436E49u);
  }
  return (unsigned int)-1073741801;
}
