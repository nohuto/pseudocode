/*
 * XREFs of NtfsReleaseVolumeCorruption @ 0x1C0045648
 * Callers:
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleaseVolumeCorruption(__int64 a1, __int64 a2)
{
  ExReleaseResourceLite((PERESOURCE)(a2 + 6848));
}
