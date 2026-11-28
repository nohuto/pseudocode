/*
 * XREFs of NtfsSetVcbCorruptionHandlingFlags @ 0x1C01A1C48
 * Callers:
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C0167990 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 *     NtfsMountVolume @ 0x1C0188ED8 (NtfsMountVolume.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsSetVcbCorruptionHandlingFlags(__int64 a1)
{
  int v2; // ecx
  unsigned int v3; // edx
  int v4; // edx
  unsigned int v5; // edx
  __int64 v6; // rcx
  int v7; // edx
  unsigned int v8; // edx
  unsigned int v9; // eax
  int v10; // edx
  unsigned int v11; // eax
  unsigned int v12; // eax

  if ( (dword_1C0094A58 & 1) == 0
    && (v2 = *(_DWORD *)(a1 + 4), (v2 & 0x8000823) == 1)
    && (v2 & 0x12000004) == 0x10000000
    && *(_BYTE *)(a1 + 778) >= 3u
    && ((v6 = *(_QWORD *)(a1 + 184)) != 0 || *(_QWORD *)(a1 + 176)) )
  {
    if ( (dword_1C0094A58 & 2) != 0 || !v6 )
      *(_DWORD *)(a1 + 6952) |= 0x2000u;
    else
      *(_DWORD *)(a1 + 6952) &= ~0x2000u;
    v7 = *(_DWORD *)(a1 + 6952);
    if ( (dword_1C0094A58 & 4) != 0 || !v6 )
      v8 = v7 | 0x4000;
    else
      v8 = v7 & 0xFFFFBFFF;
    *(_DWORD *)(a1 + 6952) = v8;
    if ( (dword_1C0094A58 & 8) != 0 || !*(_QWORD *)(a1 + 176) )
      v3 = v8 | 0x8000;
    else
      v3 = v8 & 0xFFFF7FFF;
    *(_DWORD *)(a1 + 6952) = v3;
  }
  else
  {
    *(_DWORD *)(a1 + 6952) |= 0x1000u;
    v3 = *(_DWORD *)(a1 + 6952);
  }
  if ( (dword_1C0094A5C & 1) != 0 )
  {
    v4 = v3 | 0x600;
    *(_DWORD *)(a1 + 6952) = v4;
  }
  else
  {
    v9 = v3;
    v10 = v3 | 0x200;
    v11 = v9 & 0xFFFFFDFF;
    if ( (dword_1C0094A5C & 2) == 0 )
      v10 = v11;
    *(_DWORD *)(a1 + 6952) = v10;
    v12 = v10 & 0xFFFFFBFF;
    v4 = v10 | 0x400;
    if ( (dword_1C0094A5C & 4) == 0 )
      v4 = v12;
    *(_DWORD *)(a1 + 6952) = v4;
    if ( (dword_1C0094A5C & 8) == 0 )
    {
      v5 = v4 & 0xFFFFF7FF;
      goto LABEL_7;
    }
  }
  v5 = v4 | 0x800;
LABEL_7:
  *(_DWORD *)(a1 + 6952) = v5;
}
