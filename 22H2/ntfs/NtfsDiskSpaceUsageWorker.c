/*
 * XREFs of NtfsDiskSpaceUsageWorker @ 0x1C01A3CA0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0jqzr1xxt_EtwWriteTransfer @ 0x1C0030F1C (McTemplateK0jqzr1xxt_EtwWriteTransfer.c)
 *     NtfsBootVolumeInfo @ 0x1C00341C8 (NtfsBootVolumeInfo.c)
 *     NtfsRepairGetVolumeId @ 0x1C015ACA0 (NtfsRepairGetVolumeId.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C0188D6C (NtfsFillVcbVolumeGuid.c)
 */

void __fastcall NtfsDiskSpaceUsageWorker(__int64 a1)
{
  __int64 v2; // rbx
  signed __int64 v3; // rsi
  signed __int64 v4; // r14
  __int64 v5; // r8
  int v6; // edx
  __int128 v7; // [rsp+58h] [rbp-30h] BYREF
  char v8; // [rsp+90h] [rbp+8h] BYREF
  signed __int64 v9; // [rsp+A0h] [rbp+18h]
  signed __int64 v10; // [rsp+A8h] [rbp+20h]

  v7 = 0LL;
  v8 = 0;
  v2 = *(_QWORD *)(a1 + 96);
  v3 = *(_QWORD *)(v2 + 8328);
  v9 = v3;
  v4 = *(_QWORD *)(v2 + 8336);
  NtfsFillVcbVolumeGuid(a1);
  NtfsRepairGetVolumeId(a1, v2, 1, (__int64)&v7, &v8);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
    McTemplateK0jqzr1xxt_EtwWriteTransfer(
      (unsigned __int16)v7 >> 1,
      *(_QWORD *)(*(_QWORD *)(v2 + 248) + 16LL),
      v5,
      v2 + 7832,
      (unsigned __int16)v7 >> 1,
      *((__int64 *)&v7 + 1),
      v3 << *(_BYTE *)(v2 + 488),
      v4 << *(_BYTE *)(v2 + 488),
      BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 248) + 16LL) + 48LL)) & 1);
  v6 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 248) + 16LL) + 48LL);
  v10 = _InterlockedCompareExchange64(
          (volatile signed __int64 *)(v2 + 304),
          0x8000000000000000uLL,
          0x8000000000000000uLL);
  _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 8328), v10, v9);
  _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 8336), v10, v4);
  if ( (v6 & 0x100) != 0 )
    NtfsBootVolumeInfo(*(_QWORD *)(v2 + 296) << *(_BYTE *)(v2 + 488), *(_QWORD *)(v2 + 304) << *(_BYTE *)(v2 + 488));
  if ( v8 )
    ExFreePoolWithTag(*((PVOID *)&v7 + 1), 0);
}
