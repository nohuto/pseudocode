/*
 * XREFs of NtfsGetTrueSectorsPerCluster @ 0x1C00315FC
 * Callers:
 *     NtfsIsBootSectorNtfs @ 0x1C01A157C (NtfsIsBootSectorNtfs.c)
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 *     NtfsPerformVerifyOperation @ 0x1C0284C50 (NtfsPerformVerifyOperation.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetTrueSectorsPerCluster(unsigned __int8 a1)
{
  if ( a1 > 0x80u )
    return (unsigned int)(1 << -a1);
  else
    return a1;
}
