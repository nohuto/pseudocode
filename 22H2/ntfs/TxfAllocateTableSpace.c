/*
 * XREFs of TxfAllocateTableSpace @ 0x1C0178B30
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 */

PVOID __fastcall TxfAllocateTableSpace(_RTL_AVL_TABLE *a1, unsigned int a2)
{
  int v2; // ecx

  v2 = *((_DWORD *)a1->TableContext + 57);
  if ( a2 > ~v2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 4263432LL);
    ExRaiseStatus(-1073741670);
  }
  return ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v2 + a2, 0x53495854u);
}
