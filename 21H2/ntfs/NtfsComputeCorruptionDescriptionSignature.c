/*
 * XREFs of NtfsComputeCorruptionDescriptionSignature @ 0x1C0203798
 * Callers:
 *     NtfsEventLogCorruption @ 0x1C0203E48 (NtfsEventLogCorruption.c)
 *     NtfsRemoveCorruptionLru @ 0x1C0205FF8 (NtfsRemoveCorruptionLru.c)
 *     NtfsTestCorruptionLru @ 0x1C0206A64 (NtfsTestCorruptionLru.c)
 *     NtfsTelemetryCorruption @ 0x1C0257AA8 (NtfsTelemetryCorruption.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall NtfsComputeCorruptionDescriptionSignature(__int64 a1)
{
  __int64 v1; // rdi
  unsigned __int16 v2; // ax
  int v3; // ebx
  ULONG result; // eax

  v1 = a1 + 24;
  v2 = *(_WORD *)(a1 + 24);
  if ( v2 < 0xAu || v2 > 0xBu && (v2 <= 0xCu || v2 > 0xFu) )
    return RtlComputeCrc32(0, (PUCHAR)(a1 + 24), *(_DWORD *)(a1 + 28));
  v3 = *(_DWORD *)(a1 + 40);
  *(_DWORD *)(a1 + 40) = 0;
  result = RtlComputeCrc32(0, (PUCHAR)(a1 + 24), *(_DWORD *)(a1 + 28));
  *(_DWORD *)(v1 + 16) = v3;
  return result;
}
