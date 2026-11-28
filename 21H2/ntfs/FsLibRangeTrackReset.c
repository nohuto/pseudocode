/*
 * XREFs of FsLibRangeTrackReset @ 0x1C0294390
 * Callers:
 *     NtfsUsnDeleteRangeTrack @ 0x1C005EC00 (NtfsUsnDeleteRangeTrack.c)
 * Callees:
 *     FsLibRangeTrackInitialize @ 0x1C029392C (FsLibRangeTrackInitialize.c)
 *     FsLibRangeTrackUninitialize @ 0x1C02943C8 (FsLibRangeTrackUninitialize.c)
 */

__int64 __fastcall FsLibRangeTrackReset(__int64 a1, unsigned __int64 a2)
{
  FsLibRangeTrackUninitialize(a1);
  return FsLibRangeTrackInitialize(a1, *(_QWORD **)(a1 + 56), a2);
}
