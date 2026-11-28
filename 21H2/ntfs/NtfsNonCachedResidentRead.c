/*
 * XREFs of NtfsNonCachedResidentRead @ 0x1C0007168
 * Callers:
 *     NtfsCommonRead @ 0x1C00078B0 (NtfsCommonRead.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsReservedMapBuffer @ 0x1C0048E04 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C0048E94 (NtfsReservedUnmapBuffer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsNonCachedResidentRead(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, size_t Size)
{
  __int64 v8; // r13
  char v9; // r15
  __int64 v10; // r14
  __int64 v11; // r10
  PVOID v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  _QWORD v17[12]; // [rsp+60h] [rbp-E8h] BYREF
  _QWORD v18[8]; // [rsp+C0h] [rbp-88h] BYREF

  v8 = *(_QWORD *)(a1 + 96);
  memset(v18, 0, sizeof(v18));
  v9 = 0;
  memset(v17, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a3 + 168),
                           (PCUNICODE_STRING)(a3 + 248),
                           0LL,
                           0,
                           0LL,
                           0,
                           (__int64)v17)
    && (*(_DWORD *)(a3 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1838270, 0, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512LL, 0LL, 0xA9001C0CBELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1838270LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 1838270LL);
  }
  v10 = v17[0] + *(unsigned __int16 *)(v17[0] + 20LL);
  v11 = *(_QWORD *)(a2 + 8);
  if ( v11 )
  {
    if ( (*(_BYTE *)(v11 + 10) & 5) != 0 )
      v12 = *(PVOID *)(v11 + 24);
    else
      v12 = MmMapLockedPagesSpecifyCache(
              (PMDL)v11,
              0,
              MmCached,
              0LL,
              0,
              ((*(_DWORD *)(a2 + 16) & 2) != 0 ? 32 : 16) | 0x40000000u);
  }
  else
  {
    v12 = *(PVOID *)(a2 + 112);
  }
  if ( !v12 )
  {
    v18[0] = 0LL;
    LODWORD(v18[1]) = 64;
    v18[4] = 0LL;
    v18[5] = 0x2000LL;
    v12 = (PVOID)NtfsReservedMapBuffer(v8 + 5496, *(_QWORD *)(a2 + 8), v18, 0LL, Size);
    v9 = 1;
  }
  v13 = (unsigned int)Size + a4;
  if ( v13 > *(_QWORD *)(a3 + 32) || v13 > *(_QWORD *)(a3 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1838310, 0, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x92001C0CE6LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1838310LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 1838310LL);
  }
  memmove(v12, (const void *)(v10 + a4), (unsigned int)Size);
  *(_QWORD *)(a2 + 56) = (unsigned int)Size;
  if ( v9 )
    NtfsReservedUnmapBuffer(v8 + 5496, v18);
  return NtfsCleanupAttributeContext(v14, v17);
}
