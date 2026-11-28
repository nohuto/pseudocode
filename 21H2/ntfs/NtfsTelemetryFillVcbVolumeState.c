/*
 * XREFs of NtfsTelemetryFillVcbVolumeState @ 0x1C01AE070
 * Callers:
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 *     NtfsChangeVolumeSize @ 0x1C021411C (NtfsChangeVolumeSize.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsTelemetryFillVcbVolumeState(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  char v4; // dl
  char v5; // cl
  char result; // al

  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 )
  {
    *(_BYTE *)(a1 + 9064) ^= (*(_BYTE *)(a1 + 9064) ^ (*(_WORD *)(v2 + 444) >> 14)) & 1;
    *(_BYTE *)(a1 + 9064) = *(_BYTE *)(a1 + 9064) & 0xFD | (*(_BYTE *)(v2 + 444) != 0 ? 2 : 0);
  }
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 248) + 16LL);
  if ( v3 )
    v4 = *(_BYTE *)(a1 + 9064) ^ (*(_BYTE *)(a1 + 9064) ^ (*(_DWORD *)(v3 + 48) >> 6)) & 4;
  else
    v4 = *(_BYTE *)(a1 + 9064);
  v5 = v4 & 0xC7 | (8
                  * (*(_BYTE *)(a1 + 6832) & 1 | (2 * (*(_BYTE *)(a1 + 6833) & 1 | (2 * (*(_BYTE *)(a1 + 6836) & 1))))));
  *(_BYTE *)(a1 + 9064) = v5;
  *(_BYTE *)(a1 + 9064) = v5 ^ (v5 ^ BYTE1(dword_1C0097350)) & 0x40;
  result = (*(_BYTE *)(a1 + 9066) ^ (*(_DWORD *)(a1 + 380) >> 3)) & 2;
  *(_BYTE *)(a1 + 9066) ^= result;
  return result;
}
