/*
 * XREFs of NtfsMoveLcb @ 0x1C00FF2D8
 * Callers:
 *     NtfsMoveLinkToNewDir @ 0x1C00FECD4 (NtfsMoveLinkToNewDir.c)
 * Callees:
 *     NtfsUpdateCcbsForLcbMove @ 0x1C000E308 (NtfsUpdateCcbsForLcbMove.c)
 *     memmove @ 0x1C0034580 (memmove.c)
 *     NtfsReserveCcbNamesInLcb @ 0x1C00FFC20 (NtfsReserveCcbNamesInLcb.c)
 *     NtfsAdjustDeletedLcbOnFlagChange @ 0x1C00FFD88 (NtfsAdjustDeletedLcbOnFlagChange.c)
 *     NtfsClearRecursiveLcb @ 0x1C00FFDD4 (NtfsClearRecursiveLcb.c)
 */

__int64 __fastcall NtfsMoveLcb(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        const void **a5,
        const void **a6,
        unsigned __int8 a7,
        int a8)
{
  char v8; // r12
  __int64 v13; // rbx
  __int64 result; // rax
  void *v15; // rcx
  _QWORD *v16; // r14
  __int64 v17; // rcx
  _QWORD *v18; // rax
  _QWORD *v19; // rbx
  __int64 v20; // rcx
  _QWORD *v21; // rax
  _QWORD *v22; // r8
  _QWORD *v23; // rcx
  int v24; // edx
  char *PoolWithTag; // r13
  void *v26; // rcx

  v8 = a8;
  if ( (_BYTE)a8 )
    NtfsClearRecursiveLcb();
  v13 = *(unsigned __int16 *)a6;
  if ( *(unsigned __int16 *)(a2 + 74) < (unsigned int)v13 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v13 + 66, 0x7346744Eu);
    memmove(PoolWithTag, *(const void **)(a2 + 192), *(unsigned __int16 *)(a2 + 74) + 66LL);
    v26 = *(void **)(a2 + 192);
    if ( v26 != (void *)(a2 + 144) )
      ExFreePoolWithTag(v26, 0);
    *(_QWORD *)(a2 + 192) = PoolWithTag;
    *(_QWORD *)(a2 + 80) = PoolWithTag + 66;
    *(_WORD *)(a2 + 74) = v13;
    LOWORD(v13) = *(_WORD *)a6;
  }
  a8 = *(unsigned __int16 *)a5 + 2;
  result = NtfsReserveCcbNamesInLcb(a1, a2, &a8, (unsigned __int16)v13);
  if ( !v8 )
  {
    NtfsAdjustDeletedLcbOnFlagChange(a2, a7);
    **(_QWORD **)(a2 + 192) = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 8LL);
    *(_BYTE *)(*(_QWORD *)(a2 + 192) + 64LL) = *(_WORD *)a6 >> 1;
    *(_BYTE *)(*(_QWORD *)(a2 + 192) + 65LL) = a7;
    v15 = *(void **)(a2 + 80);
    *(_WORD *)(a2 + 72) = *(_WORD *)a6;
    memmove(v15, a6[1], *(unsigned __int16 *)a6);
    NtfsUpdateCcbsForLcbMove(a1, a2, a5, a6);
    FsRtlAcquireHeaderMutex(*(_QWORD *)(a2 + 24) + 104LL, *(_QWORD *)(a2 + 24) + 144LL);
    v16 = (_QWORD *)(a2 + 8);
    v17 = *(_QWORD *)(a2 + 8);
    if ( *(_QWORD *)(v17 + 8) != a2 + 8 )
      goto FatalListEntryError_0;
    v18 = *(_QWORD **)(a2 + 16);
    if ( (_QWORD *)*v18 != v16 )
      goto FatalListEntryError_0;
    *v18 = v17;
    *(_QWORD *)(v17 + 8) = v18;
    FsRtlReleaseHeaderMutex(*(_QWORD *)(a2 + 24) + 104LL, *(_QWORD *)(a2 + 24) + 144LL);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 104LL) + 8LL));
    v19 = (_QWORD *)(a2 + 56);
    v20 = *(_QWORD *)(a2 + 56);
    if ( *(_QWORD *)(v20 + 8) != a2 + 56 )
      goto FatalListEntryError_0;
    v21 = *(_QWORD **)(a2 + 64);
    if ( (_QWORD *)*v21 != v19 )
      goto FatalListEntryError_0;
    *v21 = v20;
    *(_QWORD *)(v20 + 8) = v21;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 104LL) + 8LL));
    FsRtlAcquireHeaderMutex(a3 + 104, a3 + 144);
    v22 = *(_QWORD **)(a3 + 616);
    if ( *v22 != a3 + 608 )
      goto FatalListEntryError_0;
    *v16 = a3 + 608;
    *(_QWORD *)(a2 + 16) = v22;
    *v22 = v16;
    *(_QWORD *)(a3 + 616) = v16;
    *(_QWORD *)(a2 + 24) = a3;
    FsRtlReleaseHeaderMutex(a3 + 104, a3 + 144);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a4 + 104) + 8LL));
    v23 = *(_QWORD **)(a4 + 56);
    if ( *v23 != a4 + 48 )
FatalListEntryError_0:
      __fastfail(3u);
    *(_QWORD *)(a2 + 64) = v23;
    *v19 = a4 + 48;
    *v23 = v19;
    *(_QWORD *)(a4 + 56) = v19;
    *(_QWORD *)(a2 + 48) = a4;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a4 + 104) + 8LL));
    result = *(_QWORD *)(a3 + 168);
    v24 = *(_DWORD *)(a4 + 4);
    if ( (*(_DWORD *)(result + 4) & 0x1800000) != 0 )
    {
      *(_DWORD *)(a4 + 4) = v24 | 0x1000000;
      result = *(_QWORD *)(a1 + 392);
      if ( result )
        _InterlockedOr((volatile signed __int32 *)(result + 16), 4u);
    }
    else
    {
      *(_DWORD *)(a4 + 4) = v24 & 0xFEFFFFFF;
    }
  }
  return result;
}
