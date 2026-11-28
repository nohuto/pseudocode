/*
 * XREFs of NtfsRepairDeleteAttribute @ 0x1C0247A4C
 * Callers:
 *     NtfsSortFileNames @ 0x1C0051C60 (NtfsSortFileNames.c)
 *     NtfsSortFileRecord @ 0x1C0051F20 (NtfsSortFileRecord.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0241B8C (NtfsProcessRepairVerbConnect.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C024CF58 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C024D7B4 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsDeleteAttributeRecord @ 0x1C00E26A8 (NtfsDeleteAttributeRecord.c)
 *     NtfsRepairLogAddMsg @ 0x1C0249AC4 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C024AF10 (NtfsRepairRedirect.c)
 *     NtfsTelemetryDeleteReparse @ 0x1C02530B0 (NtfsTelemetryDeleteReparse.c)
 */

void __fastcall NtfsRepairDeleteAttribute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        int a5,
        unsigned int *a6,
        __int64 a7,
        __int64 a8)
{
  unsigned int v11; // ebp
  __int64 v12; // r8
  int v13; // r12d

  v11 = *a6;
  v12 = *a6;
  v13 = *((unsigned __int16 *)a6 + 7);
  if ( (*(_DWORD *)(a7 + 16) & 0x4000) != 0 && *((_BYTE *)a6 + 8) )
  {
    *(_QWORD *)(a8 + 96) |= 0x20000000000uLL;
    *(_QWORD *)(a7 + 112) |= 0x4000000040uLL;
    NtfsRepairRedirect(a1, a7, a8, 0LL);
    v12 = *a6;
  }
  if ( (_DWORD)v12 == 192 && !*((_BYTE *)a6 + 8) && a6[4] >= 0x18 )
  {
    LOBYTE(v12) = 1;
    NtfsTelemetryDeleteReparse(
      *(_QWORD *)(a2 + 96),
      *(unsigned int *)((char *)a6 + *((unsigned __int16 *)a6 + 10)),
      v12);
  }
  *a4 = a6;
  NtfsDeleteAttributeRecord(a1, a2, 1, (__int64)a4);
  if ( a8 )
  {
    *(_DWORD *)a8 |= 0x1FFu;
    *(_DWORD *)(a8 + 4) |= 3u;
    *(_DWORD *)(a8 + 8) |= 0x200000u;
    *(_DWORD *)(a8 + 12) |= 1u;
    *(_QWORD *)(a8 + 96) |= 0x20uLL;
    NtfsRepairLogAddMsg(a8, 25005LL, L"%x%x%I64x", v11, v13, *(_QWORD *)(a2 + 8));
  }
}
