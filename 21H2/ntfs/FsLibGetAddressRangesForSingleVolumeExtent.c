/*
 * XREFs of FsLibGetAddressRangesForSingleVolumeExtent @ 0x1C0291F6C
 * Callers:
 *     NtfsInitializeDaxVcb @ 0x1C0054798 (NtfsInitializeDaxVcb.c)
 *     FsLibGroupSubExtentsByDanglingMdl @ 0x1C02924F8 (FsLibGroupSubExtentsByDanglingMdl.c)
 * Callees:
 *     FsLibGetAddressRangesForVolumeExtents @ 0x1C00642F4 (FsLibGetAddressRangesForVolumeExtents.c)
 */

__int64 __fastcall FsLibGetAddressRangesForSingleVolumeExtent(
        const void *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        unsigned int a6,
        _DWORD *a7,
        unsigned int a8)
{
  __int64 v12; // rdx

  DbgPrintEx(
    0x9Au,
    2u,
    "DsmAttributes: %p, DataSetRange: %p, alignment: 0x%I64x\n",
    (const void *)a5,
    (const void *)(a5 + 32),
    8LL);
  *(_QWORD *)(a5 + 12) = 0LL;
  *(_DWORD *)a5 = 28;
  *(_DWORD *)(a5 + 4) = -2147483631;
  *(_DWORD *)(a5 + 8) = a4;
  *(_DWORD *)(a5 + 20) = 32;
  *(_DWORD *)(a5 + 24) = 16;
  *(_QWORD *)(a5 + 32) = a2;
  *(_QWORD *)(a5 + 40) = a3;
  return FsLibGetAddressRangesForVolumeExtents(a1, v12, (_DWORD *)a5, a6, a7, a8);
}
