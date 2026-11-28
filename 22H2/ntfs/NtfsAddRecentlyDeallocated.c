/*
 * XREFs of NtfsAddRecentlyDeallocated @ 0x1C011447C
 * Callers:
 *     NtfsRunIsClearOrSet @ 0x1C0118568 (NtfsRunIsClearOrSet.c)
 *     NtfsReadAheadCachedBitmap @ 0x1C015B370 (NtfsReadAheadCachedBitmap.c)
 *     NtfsScanEntireBitmap @ 0x1C0182AE0 (NtfsScanEntireBitmap.c)
 *     NtfsFindFreeBitmapRun @ 0x1C01846A8 (NtfsFindFreeBitmapRun.c)
 *     NtfsScanBitmapRange @ 0x1C01F5D80 (NtfsScanBitmapRange.c)
 * Callees:
 *     NtfsSetOrClearBitsUsingBaseMcb @ 0x1C0011CEC (NtfsSetOrClearBitsUsingBaseMcb.c)
 *     memmove @ 0x1C0034580 (memmove.c)
 *     NtfsCheckForTrimThrottling @ 0x1C0114594 (NtfsCheckForTrimThrottling.c)
 *     NtfsAddTPUnMappedClusters @ 0x1C01F42C8 (NtfsAddTPUnMappedClusters.c)
 */

char __fastcall NtfsAddRecentlyDeallocated(__int64 a1, __int64 a2, LONGLONG a3, _RTL_BITMAP *a4)
{
  char v8; // si
  __int64 *i; // rdi
  LONGLONG v11; // rdi
  ULONG v12; // [rsp+28h] [rbp-30h]

  NtfsCheckForTrimThrottling();
  v8 = 0;
  if ( !a3 && !RtlAreBitsSet(a4, 0, (unsigned int)(*(_DWORD *)(a2 + 480) + 0x2000) >> *(_DWORD *)(a2 + 488)) )
  {
    memmove(*(void **)(a2 + 5704), a4->Buffer, (unsigned __int64)(a4->SizeOfBitMap + 7) >> 3);
    a4->Buffer = *(PULONG *)(a2 + 5704);
    RtlSetBits(a4, 0, (unsigned int)(*(_DWORD *)(a2 + 480) + 0x2000) >> *(_DWORD *)(a2 + 488));
    v8 = 1;
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x80u) != 0 )
  {
    v11 = a3 + a4->SizeOfBitMap - 1;
    if ( v8 )
    {
      NtfsAddTPUnMappedClusters(a1, a4, a3, v11);
    }
    else if ( (unsigned __int8)NtfsAddTPUnMappedClusters(a1, 0LL, a3, v11) )
    {
      memmove(*(void **)(a2 + 5704), a4->Buffer, (unsigned __int64)(a4->SizeOfBitMap + 7) >> 3);
      a4->Buffer = *(PULONG *)(a2 + 5704);
      v8 = NtfsAddTPUnMappedClusters(a1, a4, a3, v11);
    }
  }
  for ( i = *(__int64 **)(a2 + 1608); i != (__int64 *)(a2 + 1608); i = (__int64 *)*i )
  {
    if ( i[6] )
    {
      if ( NtfsSetOrClearBitsUsingBaseMcb(a1, a2, a3, a4, (PBASE_MCB)(i + 2), v12) )
        v8 = 1;
    }
  }
  if ( *(_QWORD *)(a2 + 1888) && NtfsSetOrClearBitsUsingBaseMcb(a1, a2, a3, a4, (PBASE_MCB)(a2 + 1864), v12) )
    return 1;
  return v8;
}
