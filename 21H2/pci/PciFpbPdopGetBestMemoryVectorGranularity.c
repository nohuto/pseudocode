/*
 * XREFs of PciFpbPdopGetBestMemoryVectorGranularity @ 0x1C00656EC
 * Callers:
 *     PciFpbPdoInitializeNode @ 0x1C00654E4 (PciFpbPdoInitializeNode.c)
 * Callees:
 *     PciFpbPdopGetNextSupportedMemoryVectorGranularityInBytes @ 0x1C001F7F4 (PciFpbPdopGetNextSupportedMemoryVectorGranularityInBytes.c)
 *     PciFpbPdopMemoryVectorGranularityInBytesToEncoding @ 0x1C001F9FC (PciFpbPdopMemoryVectorGranularityInBytesToEncoding.c)
 *     PciFpbPdopVectorSizeEncodingToVecotSizeInBits @ 0x1C001FE10 (PciFpbPdopVectorSizeEncodingToVecotSizeInBits.c)
 */

__int64 __fastcall PciFpbPdopGetBestMemoryVectorGranularity(char a1, __int64 a2, _DWORD *a3)
{
  unsigned int v4; // ecx
  unsigned int v6; // r8d
  __int64 v7; // r9
  char v8; // r10
  unsigned __int64 v9; // rax
  unsigned int v10; // eax
  __int64 v11; // rdx
  unsigned __int128 v12; // rt2
  unsigned __int128 v13; // rtt
  unsigned __int64 NextSupportedMemoryVectorGranularityInBytes; // rax

  v4 = *(_DWORD *)(a2 + 20);
  if ( a1 )
  {
    v6 = PciFpbPdopVectorSizeEncodingToVecotSizeInBits(HIWORD(v4) & 7, 0LL);
    if ( !v6 )
      return 3221225473LL;
    v9 = *(_DWORD *)(**(_QWORD **)(*(_QWORD *)(v7 + 8) + 8LL) + 708LL) / v6 + 1LL;
    if ( !(*(_DWORD *)(**(_QWORD **)(*(_QWORD *)(v7 + 8) + 8LL) + 708LL) % v6) )
      v9 = *(_DWORD *)(**(_QWORD **)(*(_QWORD *)(v7 + 8) + 8LL) + 708LL) / v6;
  }
  else
  {
    v10 = PciFpbPdopVectorSizeEncodingToVecotSizeInBits(HIBYTE(v4) & 7, 0LL);
    if ( !v10 )
      return 3221225473LL;
    *(_QWORD *)&v13 = *(_QWORD *)(**(_QWORD **)(*(_QWORD *)(v7 + 8) + 8LL) + 720LL);
    *((_QWORD *)&v13 + 1) = v11;
    v12 = v13 % v10;
    v9 = v13 / v10;
    if ( (_QWORD)v12 )
      ++v9;
  }
  NextSupportedMemoryVectorGranularityInBytes = PciFpbPdopGetNextSupportedMemoryVectorGranularityInBytes(v8, v9, v7);
  if ( NextSupportedMemoryVectorGranularityInBytes )
    return PciFpbPdopMemoryVectorGranularityInBytesToEncoding(NextSupportedMemoryVectorGranularityInBytes, a3);
  return 3221225473LL;
}
