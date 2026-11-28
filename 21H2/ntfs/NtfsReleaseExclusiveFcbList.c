/*
 * XREFs of NtfsReleaseExclusiveFcbList @ 0x1C0017B58
 * Callers:
 *     NtfsCommonWrite @ 0x1C0018200 (NtfsCommonWrite.c)
 *     NtfsReleaseAllResources @ 0x1C0022048 (NtfsReleaseAllResources.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002ABE0 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00FEB34 (NtfsFlushAndPurgeScb.c)
 *     NtfsZeroRangeInStream @ 0x1C01F66D0 (NtfsZeroRangeInStream.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0283530 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 */

void __fastcall NtfsReleaseExclusiveFcbList(__int64 a1)
{
  _QWORD *i; // rdi

  *(_DWORD *)(a1 + 4) &= ~0x2000u;
  for ( i = (_QWORD *)(a1 + 144); (_QWORD *)*i != i; NtfsReleaseFcbEx(a1, *i - 80LL, 0) )
    ;
}
