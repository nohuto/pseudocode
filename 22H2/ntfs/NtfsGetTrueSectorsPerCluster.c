/*
 * XREFs of NtfsGetTrueSectorsPerCluster @ 0x1C002F0A8
 * Callers:
 *     NtfsIsBootSectorNtfs @ 0x1C0188B3C (NtfsIsBootSectorNtfs.c)
 *     NtfsMountVolume @ 0x1C0188ED8 (NtfsMountVolume.c)
 *     NtfsPerformVerifyOperation @ 0x1C027FD80 (NtfsPerformVerifyOperation.c)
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
