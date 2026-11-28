/*
 * XREFs of FsLibRangeTrackAddEntry @ 0x1C0292D0C
 * Callers:
 *     NtfsUsnTrackRanges @ 0x1C015A8B0 (NtfsUsnTrackRanges.c)
 * Callees:
 *     FsLibRangeTrackAddEntryByChunk @ 0x1C0292DEC (FsLibRangeTrackAddEntryByChunk.c)
 *     FsLibRangeTrackNumberOfRunsInRange @ 0x1C0294074 (FsLibRangeTrackNumberOfRunsInRange.c)
 *     FsLibRangeTrackPromoteChunkSize @ 0x1C0294114 (FsLibRangeTrackPromoteChunkSize.c)
 */

__int64 __fastcall FsLibRangeTrackAddEntry(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r15
  __int64 v4; // rsi
  __int64 v8; // rbp
  __int64 v9; // rdi
  unsigned int v10; // r15d
  __int64 v11; // rsi
  __int64 v12; // rdx
  int v14; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 40);
  v4 = a2 + a3;
  if ( a2 + a3 > v3 )
    ((void (*)(void))FsLibRangeTrackPromoteChunkSize)();
  v8 = a2 >> *(_BYTE *)(a1 + 16);
  v9 = ((a3 + a2 + *(_QWORD *)(a1 + 24)) >> *(_BYTE *)(a1 + 16)) - v8;
  if ( v4 <= v3 )
  {
    v10 = 0;
    v11 = 0LL;
    v14 = 0;
    if ( *(_DWORD *)a1 )
    {
      do
      {
        v12 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24 * v11 + 16);
        if ( v12 )
        {
          FsLibRangeTrackNumberOfRunsInRange(a1, v12, &v14);
          v10 += v14;
        }
        v11 = (unsigned int)(v11 + 1);
      }
      while ( (unsigned int)v11 < *(_DWORD *)a1 );
      if ( v10 > 0x4000 )
      {
        FsLibRangeTrackPromoteChunkSize(a1);
        v8 = a2 >> *(_BYTE *)(a1 + 16);
        v9 = ((a3 + a2 + *(_QWORD *)(a1 + 24)) >> *(_BYTE *)(a1 + 16)) - v8;
      }
    }
  }
  return FsLibRangeTrackAddEntryByChunk(a1, v8, v9);
}
