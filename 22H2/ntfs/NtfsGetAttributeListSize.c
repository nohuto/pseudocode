/*
 * XREFs of NtfsGetAttributeListSize @ 0x1C00FFF4C
 * Callers:
 *     NtfsNonCachedIo @ 0x1C000C460 (NtfsNonCachedIo.c)
 *     NtfsFlushStreamThroughCache @ 0x1C000DAFC (NtfsFlushStreamThroughCache.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C0156090 (NtfsTelemetryVolumeInfo.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C01A5314 (NtfsCheckSecurityFragmentation.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0002AE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsGetNextChildScb @ 0x1C000E484 (NtfsGetNextChildScb.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0134630 (NtfsUpdateScbFromAttribute.c)
 */

__int64 __fastcall NtfsGetAttributeListSize(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  char v6; // r15
  char v7; // r12
  _QWORD *NextChildScb; // rax
  __int64 v9; // rcx
  _QWORD v11[17]; // [rsp+60h] [rbp-88h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  memset(v11, 0, 0x58uLL);
  v6 = 0;
  v7 = 0;
  NtfsAcquireSharedFcb(a1, a2, 0LL, 0);
  do
  {
    NextChildScb = NtfsGetNextChildScb(a2, v4, 0);
    v4 = (__int64)NextChildScb;
  }
  while ( NextChildScb && *((_DWORD *)NextChildScb + 60) != 32 );
  if ( NextChildScb )
  {
    FsRtlAcquireHeaderMutex(NextChildScb + 13, NextChildScb + 18);
    v6 = 1;
    if ( (*(_DWORD *)(v4 + 184) & 0x200) == 0 )
      NtfsUpdateScbFromAttribute(a1, v4, 0LL);
    v5 = *(_QWORD *)(v4 + 32);
  }
  else
  {
    memset(v11, 0, 0x58uLL);
    v7 = 1;
    if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x20u, 0LL, 0LL, 0, 0LL, 0, (__int64)v11) )
    {
      if ( *(_BYTE *)(v11[0] + 8LL) )
        v5 = *(_QWORD *)(v11[0] + 48LL);
      else
        v5 = *(unsigned int *)(v11[0] + 16LL);
    }
  }
  if ( v6 )
    FsRtlReleaseHeaderMutex(v4 + 104, v4 + 144);
  if ( v7 )
    NtfsCleanupAttributeContext(v9, v11);
  NtfsReleaseFcbEx(a1, a2, 0);
  return v5;
}
