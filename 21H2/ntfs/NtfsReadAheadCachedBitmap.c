/*
 * XREFs of NtfsReadAheadCachedBitmap @ 0x1C015C530
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C0116404 (NtfsAllocateClustersPriv.c)
 * Callees:
 *     NtfsLookupCachedLcnInTier @ 0x1C0027F20 (NtfsLookupCachedLcnInTier.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     NtfsTieredLcnLength @ 0x1C0114DF8 (NtfsTieredLcnLength.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C0114FCC (NtfsAddRecentlyDeallocated.c)
 *     NtfsAddCachedRun @ 0x1C0115E04 (NtfsAddCachedRun.c)
 *     NtfsAddCachedRunMult @ 0x1C015C71C (NtfsAddCachedRunMult.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C015C79C (NtfsMapOrPinPageInBitmap.c)
 */

void __fastcall NtfsReadAheadCachedBitmap(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // rsi
  _QWORD *i; // rbx
  bool v8; // r13
  int v9; // ebx
  ULONG ClearRuns; // eax
  ULONG NextForwardRunClear; // eax
  ULONG FromIndex; // [rsp+40h] [rbp-108h] BYREF
  int v13[2]; // [rsp+48h] [rbp-100h] BYREF
  PVOID Bcb; // [rsp+50h] [rbp-F8h] BYREF
  __int64 v15; // [rsp+58h] [rbp-F0h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+60h] [rbp-E8h] BYREF
  __int64 v17; // [rsp+70h] [rbp-D8h] BYREF
  __int64 v18; // [rsp+78h] [rbp-D0h] BYREF
  _RTL_BITMAP_RUN RunArray; // [rsp+80h] [rbp-C8h] BYREF

  BitMapHeader = 0LL;
  *(_QWORD *)v13 = 0LL;
  FromIndex = 0;
  v15 = 0LL;
  Bcb = 0LL;
  v6 = (_QWORD *)(a2 + 512);
  for ( i = *(_QWORD **)(a2 + 512); i != v6; i = (_QWORD *)*i )
  {
    v17 = 0LL;
    do
    {
      v8 = NtfsTieredLcnLength(a1, (__int64)(i - 1), a3, 1LL, &v15, &v18, &v17);
      if ( v15 == -1 )
        break;
      if ( NtfsLookupCachedLcnInTier(a1, (__int64)(i - 1), v15, 0, v13, (__int64 *)v13, 0LL) )
        goto LABEL_12;
    }
    while ( v8 );
  }
  NtfsMapOrPinPageInBitmap(a1, a2, a3, (int)v13, &BitMapHeader, (__int64)&Bcb, 0);
  v9 = v13[0];
  NtfsAddRecentlyDeallocated(a1, a2, *(LONGLONG *)v13, &BitMapHeader);
  FromIndex = a3 - v9;
  if ( !_bittest64((const signed __int64 *)BitMapHeader.Buffer, (unsigned int)(a3 - v9)) )
  {
    NextForwardRunClear = RtlFindNextForwardRunClear(&BitMapHeader, FromIndex, &FromIndex);
    NtfsAddCachedRun(a1, a2, a3, NextForwardRunClear, 2);
  }
  ClearRuns = RtlFindClearRuns(&BitMapHeader, &RunArray, 0x10u, 1u);
  if ( ClearRuns )
    NtfsAddCachedRunMult(a1, a2, v9, (unsigned int)&RunArray, ClearRuns);
LABEL_12:
  if ( Bcb )
    CcUnpinData(Bcb);
}
