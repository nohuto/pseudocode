/*
 * XREFs of FsLibRangeTrackReset @ 0x1C028F238
 * Callers:
 *     NtfsUsnDeleteRangeTrack @ 0x1C005D4A0 (NtfsUsnDeleteRangeTrack.c)
 * Callees:
 *     FsLibRangeTrackInitialize @ 0x1C028E7D4 (FsLibRangeTrackInitialize.c)
 *     FsLibRangeTrackUninitialize @ 0x1C028F270 (FsLibRangeTrackUninitialize.c)
 */

__int64 __fastcall FsLibRangeTrackReset(__int64 a1, unsigned __int64 a2)
{
  FsLibRangeTrackUninitialize(a1);
  return FsLibRangeTrackInitialize(a1, *(_QWORD **)(a1 + 56), a2);
}
