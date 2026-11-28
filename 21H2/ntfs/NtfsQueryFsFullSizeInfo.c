/*
 * XREFs of NtfsQueryFsFullSizeInfo @ 0x1C016481C
 * Callers:
 *     NtfsCommonQueryVolumeInfo @ 0x1C0164890 (NtfsCommonQueryVolumeInfo.c)
 * Callees:
 *     NtfsGatherAllocationInformation @ 0x1C0164E20 (NtfsGatherAllocationInformation.c)
 */

__int64 __fastcall NtfsQueryFsFullSizeInfo(int a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  *(_OWORD *)a3 = 0LL;
  *(_OWORD *)(a3 + 16) = 0LL;
  NtfsGatherAllocationInformation(a1, a2, a3 + 16);
  *(_DWORD *)(a3 + 24) = *(_DWORD *)(a2 + 356) / *(_DWORD *)(a2 + 364);
  *(_DWORD *)(a3 + 28) = *(_DWORD *)(a2 + 364);
  *a4 -= 32;
  return 0LL;
}
