/*
 * XREFs of InetWakeCreatePortPool @ 0x1C01B8E1C
 * Callers:
 *     TcpStartInetModule @ 0x1C00FC230 (TcpStartInetModule.c)
 *     UdpStartInetModule @ 0x1C0119FC0 (UdpStartInetModule.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall InetWakeCreatePortPool(int a1)
{
  _OWORD *PoolWithTag; // rbx

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x50576E49u);
  if ( PoolWithTag )
  {
    *PoolWithTag = 0LL;
    PoolWithTag[1] = 0LL;
    *((_QWORD *)PoolWithTag + 4) = 0LL;
    KeInitializeSpinLock((PKSPIN_LOCK)PoolWithTag);
    *((_DWORD *)PoolWithTag + 2) = a1;
    *((_QWORD *)PoolWithTag + 3) = PoolWithTag + 1;
    *((_QWORD *)PoolWithTag + 2) = PoolWithTag + 1;
  }
  return PoolWithTag;
}
