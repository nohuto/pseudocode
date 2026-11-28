/*
 * XREFs of NtfsQueryFsAttributeInfo @ 0x1C0160640
 * Callers:
 *     NtfsCommonQueryVolumeInfo @ 0x1C015FE40 (NtfsCommonQueryVolumeInfo.c)
 * Callees:
 *     memmove @ 0x1C0034580 (memmove.c)
 */

__int64 __fastcall NtfsQueryFsAttributeInfo(__int64 a1, int *a2, unsigned int *a3)
{
  unsigned int v5; // edi
  unsigned int v6; // esi
  int v7; // r8d
  int v8; // ecx
  int v9; // r8d
  unsigned __int8 v10; // r10
  int v11; // ecx

  *a3 -= 12;
  v5 = 8;
  if ( *a3 < 8 )
  {
    v6 = -2147483643;
    v5 = *a3;
  }
  else
  {
    v6 = 0;
  }
  v7 = 29622799;
  *a2 = 29622799;
  if ( (*(_DWORD *)(a1 + 24) & 0x40000) != 0 || (v7 = 29622815, *a2 = 29622815, (*(_DWORD *)(a1 + 24) & 0x40000) != 0) )
  {
    v7 |= 0x20000000u;
    *a2 = v7;
  }
  v8 = v7;
  if ( *(_BYTE *)(a1 + 778) >= 3u && (dword_1C0094D50 & 0x1000000) == 0 && (*(_DWORD *)(a1 + 24) & 0x100000) == 0 )
  {
    v8 = v7 | 0x200000;
    *a2 = v7 | 0x200000;
  }
  if ( *(_QWORD *)(a1 + 136) )
  {
    v8 |= 0x20u;
    *a2 = v8;
  }
  if ( *(_QWORD *)(a1 + 160) )
  {
    v8 |= 0x10000u;
    *a2 = v8;
  }
  v9 = v8;
  if ( *(_BYTE *)(a1 + 778) >= 2u && (dword_1C0094D50 & 0x80u) != 0 && (*(_DWORD *)(a1 + 24) & 0x40000) == 0 )
  {
    v9 = v8 | 0x20000;
    *a2 = v8 | 0x20000;
  }
  if ( *(_QWORD *)(a1 + 152) )
  {
    v9 |= 0x80u;
    *a2 = v9;
  }
  v10 = *(_BYTE *)(a1 + 778);
  v11 = v9;
  if ( v10 >= 2u && (*(_DWORD *)(a1 + 24) & 0x40000) == 0 )
  {
    v11 = v9 | 0x40;
    *a2 = v9 | 0x40;
    v10 = *(_BYTE *)(a1 + 778);
  }
  if ( v10 >= 2u )
  {
    v11 |= 0x2000000u;
    *a2 = v11;
  }
  if ( !*(_BYTE *)(a1 + 776) )
  {
    v11 &= ~0x10u;
    *a2 = v11;
  }
  if ( (*(_DWORD *)(a1 + 4) & 0x2000000) != 0 )
  {
    v11 |= 0x80000u;
    *a2 = v11;
  }
  if ( *(_QWORD *)(a1 + 200) )
    *a2 = v11 | 0x400;
  a2[1] = 255;
  a2[2] = v5;
  memmove(a2 + 3, L"NTFS", v5);
  *a3 -= v5;
  return v6;
}
