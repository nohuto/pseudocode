/*
 * XREFs of TxfAllocateCachedHandle @ 0x1C0264960
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 */

PVOID __fastcall TxfAllocateCachedHandle(_RTL_AVL_TABLE *a1, unsigned int a2)
{
  int v2; // r8d

  v2 = *(_DWORD *)(*((_QWORD *)a1->TableContext + 27) + 104LL);
  if ( a2 > ~v2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 2558954LL);
    ExRaiseStatus(-1073741670);
  }
  return ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v2 + a2, 0x54485854u);
}
