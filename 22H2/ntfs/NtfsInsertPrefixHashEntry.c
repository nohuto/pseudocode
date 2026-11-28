/*
 * XREFs of NtfsInsertPrefixHashEntry @ 0x1C015D740
 * Callers:
 *     NtfsOpenExistingPrefixFcb @ 0x1C0137E00 (NtfsOpenExistingPrefixFcb.c)
 * Callees:
 *     NtfsInsertHashEntry @ 0x1C012BD58 (NtfsInsertHashEntry.c)
 */

__int64 __fastcall NtfsInsertPrefixHashEntry(__int64 a1, unsigned int *a2, __int64 a3, int a4, int a5)
{
  __int64 result; // rax

  result = *(_QWORD *)(a3 + 24);
  if ( *(_WORD *)(result + 624) )
  {
    result = (__int64)ExAllocatePoolWithTag(PoolType, 0x18uLL, 0x3066744Eu);
    if ( result )
    {
      *(_DWORD *)(result + 16) = a5;
      *(_DWORD *)(result + 20) = a4;
      *(_QWORD *)(result + 8) = a3;
      NtfsInsertHashEntry(a1, a2, result);
      result = *(unsigned int *)(a3 + 4);
      *(_DWORD *)(a3 + 184) = a5;
      if ( (result & 0x20) == 0 )
        _InterlockedOr((volatile signed __int32 *)(a3 + 4), 0x20u);
    }
  }
  return result;
}
