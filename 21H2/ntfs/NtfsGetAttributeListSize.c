/*
 * XREFs of NtfsGetAttributeListSize @ 0x1C01380E0
 * Callers:
 *     NtfsNonCachedIo @ 0x1C00152D0 (NtfsNonCachedIo.c)
 *     NtfsFlushStreamThroughCache @ 0x1C0022190 (NtfsFlushStreamThroughCache.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C01507A0 (NtfsTelemetryVolumeInfo.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C01AE844 (NtfsCheckSecurityFragmentation.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0002F30 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsGetNextChildScb @ 0x1C0016BD4 (NtfsGetNextChildScb.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 */

__int64 __fastcall NtfsGetAttributeListSize(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  char v6; // r15
  char v7; // r12
  _QWORD *NextChildScb; // rax
  __int64 v9; // rcx
  int v10; // r9d
  _QWORD v12[17]; // [rsp+60h] [rbp-88h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  memset(v12, 0, 0x58uLL);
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
      NtfsUpdateScbFromAttribute(a1, v4, 0LL, v10);
    v5 = *(_QWORD *)(v4 + 32);
  }
  else
  {
    memset(v12, 0, 0x58uLL);
    v7 = 1;
    if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v12) )
    {
      if ( *(_BYTE *)(v12[0] + 8LL) )
        v5 = *(_QWORD *)(v12[0] + 48LL);
      else
        v5 = *(unsigned int *)(v12[0] + 16LL);
    }
  }
  if ( v6 )
    FsRtlReleaseHeaderMutex(v4 + 104, v4 + 144);
  if ( v7 )
    NtfsCleanupAttributeContext(v9, v12);
  NtfsReleaseFcbEx(a1, a2, 0);
  return v5;
}
