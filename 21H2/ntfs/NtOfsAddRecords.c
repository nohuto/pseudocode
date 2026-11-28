/*
 * XREFs of NtOfsAddRecords @ 0x1C013D92C
 * Callers:
 *     DeleteFromIndex @ 0x1C00DE400 (DeleteFromIndex.c)
 *     NtfsSetObjectIdInternal @ 0x1C013D3B0 (NtfsSetObjectIdInternal.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C013DB58 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtfsInitializeQuotaIndex @ 0x1C0194E88 (NtfsInitializeQuotaIndex.c)
 *     NtfsGetOwnerId @ 0x1C0195D88 (NtfsGetOwnerId.c)
 *     NtfsCreateReparsePointInternal @ 0x1C01F1BFC (NtfsCreateReparsePointInternal.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C0239458 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsUpdateSecurityIndexes @ 0x1C024488C (NtfsUpdateSecurityIndexes.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsCleanupIndexContext @ 0x1C00E0B54 (NtfsCleanupIndexContext.c)
 *     FindNextIndexEntry @ 0x1C00E6110 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00E7280 (FindFirstIndexEntry.c)
 *     AddToIndex @ 0x1C0121ADC (AddToIndex.c)
 *     NtfsReinitializeIndexContext @ 0x1C013E680 (NtfsReinitializeIndexContext.c)
 */

void __fastcall NtOfsAddRecords(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int i; // edi
  __int128 v8; // [rsp+60h] [rbp-1C8h] BYREF
  __int128 v9; // [rsp+70h] [rbp-1B8h]
  __int64 v10[46]; // [rsp+80h] [rbp-1A8h] BYREF

  v8 = 0LL;
  v9 = 0LL;
  memset(v10, 0, sizeof(v10));
  v10[12] = (__int64)&v10[14];
  LOWORD(v10[41]) = 3;
  NtfsAcquireExclusiveScbEx((__int64)a1, a2, 0);
  for ( i = 0; !i; i = 1 )
  {
    FindFirstIndexEntry(a1, a2, a4, (__int64)v10);
    if ( FindNextIndexEntry((__int64)a1, a2, a4, 0, 0, (__int64)v10, 0, 0LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225661LL, 2950275LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741635, 0, 0, 2950275LL);
    }
    WORD5(v8) = *(_WORD *)a4;
    LOWORD(v8) = ((*(_WORD *)a4 + 3) & 0xFFFC) + 16;
    WORD1(v8) = *(_WORD *)(a4 + 16);
    DWORD1(v8) = 0;
    WORD4(v8) = (*(_WORD *)(a4 + 16) + v8 + 7) & 0xFFF8;
    HIDWORD(v8) = 0x8000;
    *(_QWORD *)&v9 = *(_QWORD *)(a4 + 8);
    *((_QWORD *)&v9 + 1) = *(_QWORD *)(a4 + 24);
    v10[38] = v10[13];
    AddToIndex((__int64)a1, a2, &v8, v10, 0LL, 0);
    NtfsReinitializeIndexContext(a1);
    a4 += 32LL;
  }
  NtfsCleanupIndexContext((__int64)a1, (__int64)v10);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(a2 + 168), 0);
}
