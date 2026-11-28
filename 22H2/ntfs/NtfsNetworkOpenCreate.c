/*
 * XREFs of NtfsNetworkOpenCreate @ 0x1C014CDF0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCommonQueryOpen @ 0x1C014CE20 (NtfsCommonQueryOpen.c)
 */

__int64 __fastcall NtfsNetworkOpenCreate(_IRP *a1)
{
  return NtfsCommonQueryOpen(a1);
}
