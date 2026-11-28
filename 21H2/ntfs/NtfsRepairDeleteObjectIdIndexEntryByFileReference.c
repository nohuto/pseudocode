/*
 * XREFs of NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C024CEDC
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C02524EC (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtOfsFindRecord @ 0x1C01125A4 (NtOfsFindRecord.c)
 *     NtfsRepairLogAddMsg @ 0x1C024E618 (NtfsRepairLogAddMsg.c)
 *     NtOfsDeleteRecords @ 0x1C02856E4 (NtOfsDeleteRecords.c)
 */

char __fastcall NtfsRepairDeleteObjectIdIndexEntryByFileReference(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // rbx
  void *TargetContext; // rcx
  _STRING StreamName; // [rsp+58h] [rbp-110h] BYREF
  __int64 v10; // [rsp+68h] [rbp-100h]
  __int64 v11; // [rsp+70h] [rbp-F8h]
  __int128 v12; // [rsp+78h] [rbp-F0h] BYREF
  __int128 v13; // [rsp+88h] [rbp-E0h]
  int v14[2]; // [rsp+98h] [rbp-D0h] BYREF
  _QWORD *v15; // [rsp+A0h] [rbp-C8h]
  bool (__fastcall *v16)(__int64, _QWORD *); // [rsp+A8h] [rbp-C0h]
  _QWORD *v17; // [rsp+B0h] [rbp-B8h]
  __int64 v18[2]; // [rsp+B8h] [rbp-B0h] BYREF
  PVOID Bcb[2]; // [rsp+C8h] [rbp-A0h]
  _QWORD v20[10]; // [rsp+E0h] [rbp-88h] BYREF

  v11 = a1;
  *(_OWORD *)v18 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v10 = *(_QWORD *)(a1 + 96);
  v6 = v10;
  v14[1] = 0;
  v12 = 0LL;
  v13 = 0LL;
  memset(v20, 0, 0x48uLL);
  if ( *(_QWORD *)(v10 + 160) )
  {
    *(_OWORD *)&v20[1] = 0LL;
    v15 = &v20[1];
    v14[0] = 16;
    v16 = MatchObjectIdFileReference;
    v17 = a2;
    Bcb[1] = 0LL;
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v10 + 160), 0);
    if ( !(unsigned int)NtOfsFindRecord(
                          (_DWORD *)a1,
                          *(_QWORD *)(v10 + 160),
                          (__int64)v14,
                          (__int64)&v12,
                          (__int64)v18,
                          0LL) )
    {
      if ( (_DWORD)v12 == 16 )
        *(_OWORD *)&v20[1] = **((_OWORD **)&v12 + 1);
      if ( *(_DWORD *)(v10 + 2448) && (_DWORD)v13 == 56 )
      {
        v20[0] = 0LL;
        *(_OWORD *)&v20[3] = *(_OWORD *)(*((_QWORD *)&v13 + 1) + 8LL);
        *(_OWORD *)&v20[5] = *(_OWORD *)(*((_QWORD *)&v13 + 1) + 24LL);
        *(_OWORD *)&v20[7] = *(_OWORD *)(*((_QWORD *)&v13 + 1) + 40LL);
      }
      NtOfsDeleteRecords(a1, *(_QWORD *)(v10 + 160));
      if ( *(_DWORD *)(v10 + 2448) )
      {
        TargetContext = *(void **)(*(_QWORD *)(v10 + 160) + 168LL);
        *(_DWORD *)(&StreamName.MaximumLength + 1) = 0;
        *(_DWORD *)&StreamName.Length = 4718664;
        StreamName.Buffer = (PCHAR)v20;
        FsRtlNotifyFilterReportChange(
          *(PNOTIFY_SYNC *)(v10 + 1464),
          (PLIST_ENTRY)(v10 + 1448),
          0LL,
          0,
          &StreamName,
          &StreamName,
          1u,
          2u,
          TargetContext,
          0LL);
      }
      if ( a3 )
      {
        *(_DWORD *)(a3 + 8) |= 0x80000u;
        *(_DWORD *)(a3 + 12) |= 1u;
        *(_QWORD *)(a3 + 96) |= 0x100000uLL;
        NtfsRepairLogAddMsg(
          a3,
          27099LL,
          L"%I64x%I64x",
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 160) + 168LL) + 8LL),
          *a2);
      }
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v6 + 160) + 168LL), 0);
    if ( Bcb[1] )
      CcUnpinData(Bcb[1]);
  }
  return 0;
}
