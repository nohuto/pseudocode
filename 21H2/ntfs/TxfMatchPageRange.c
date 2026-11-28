/*
 * XREFs of TxfMatchPageRange @ 0x1C0269EB0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall TxfMatchPageRange(_RTL_AVL_TABLE *a1, _BYTE *a2, unsigned int *a3)
{
  __int64 v3; // r8

  if ( (a2[30] & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v3 = 3416985LL;
LABEL_7:
      NtfsStatusTraceAndDebugInternal(0LL, 3221226098LL, v3);
      return 3221226098LL;
    }
    return 3221226098LL;
  }
  if ( *(_QWORD *)a3 >= *(_QWORD *)a2 + (unsigned __int64)*((unsigned int *)a2 + 6) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v3 = 3417002LL;
      goto LABEL_7;
    }
    return 3221226098LL;
  }
  if ( *(_QWORD *)a3 + (unsigned __int64)a3[6] > *(_QWORD *)a2 )
    return 0LL;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221226099LL, 3417006LL);
  return 3221226099LL;
}
