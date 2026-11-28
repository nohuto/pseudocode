/*
 * XREFs of NtOfsDeleteAttribute @ 0x1C027F430
 * Callers:
 *     NtfsClearDesiredStorageClass @ 0x1C0047DD0 (NtfsClearDesiredStorageClass.c)
 *     EfsDeleteEfsData @ 0x1C0287334 (EfsDeleteEfsData.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C180 (NtfsAcquireExclusiveFcb.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00E26A8 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAllocation @ 0x1C0143C40 (NtfsDeleteAllocation.c)
 */

void __fastcall NtOfsDeleteAttribute(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  _QWORD v8[12]; // [rsp+50h] [rbp-78h] BYREF

  memset(v8, 0, 0x58uLL);
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  if ( *(_DWORD *)(a3 + 240) == 256 )
  {
    if ( NtfsLookupInFileRecord(
           a1,
           a2,
           (_DWORD *)(a2 + 8),
           0x100u,
           (PCUNICODE_STRING)(a3 + 248),
           0LL,
           0,
           0LL,
           0,
           (__int64)v8)
      && *(_BYTE *)(v8[0] + 8LL) )
    {
      NtfsDeleteAllocation(a1, 0LL, (struct _CC_FILE_SIZES *)a3, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
    }
    NtfsCleanupAttributeContext(v6, v8);
    memset(v8, 0, 0x58uLL);
    NtfsLookupInFileRecord(
      a1,
      a2,
      (_DWORD *)(a2 + 8),
      *(_DWORD *)(a3 + 240),
      (PCUNICODE_STRING)(a3 + 248),
      0LL,
      1,
      0LL,
      0,
      (__int64)v8);
    NtfsDeleteAttributeRecord(a1, a2, 7, (__int64)v8);
    *(_DWORD *)(a3 + 496) |= 0x40u;
  }
  NtfsReleaseFcbEx(a1, a2, 0);
  NtfsCleanupAttributeContext(v7, v8);
}
