/*
 * XREFs of HidpIrpMajorINTERNALDeviceControl @ 0x1C00178EC
 * Callers:
 *     HidpMajorHandler @ 0x1C00024C0 (HidpMajorHandler.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0016880 (WPP_RECORDER_SF_.c)
 *     TraceLoggingIrpInternalIoctlFailed @ 0x1C0017E50 (TraceLoggingIrpInternalIoctlFailed.c)
 *     WPP_RECORDER_SF_qdqLd @ 0x1C00181CC (WPP_RECORDER_SF_qdqLd.c)
 *     WPP_RECORDER_SF_qqLd @ 0x1C0018D84 (WPP_RECORDER_SF_qqLd.c)
 *     GetFdoExtension @ 0x1C0019DBC (GetFdoExtension.c)
 */

__int64 __fastcall HidpIrpMajorINTERNALDeviceControl(__int64 a1, _IRP *a2, __int64 a3)
{
  void *v5; // rdx
  unsigned int LowPart; // ebp
  __int64 FdoExtension; // rax
  __int64 v8; // rdx
  int v9; // r8d
  int v10; // r9d
  __int64 v11; // rdi
  unsigned int Status; // esi
  const char *v13; // r8
  int v14; // edx
  int v16; // [rsp+20h] [rbp-48h]
  __int64 v17; // [rsp+20h] [rbp-48h]

  v5 = &WPP_216adbaba3ac3a07f048a566a5cc3f5c_Traceguids;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v5) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v5,
      4,
      70,
      (__int64)&WPP_216adbaba3ac3a07f048a566a5cc3f5c_Traceguids);
  }
  LowPart = a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  FdoExtension = GetFdoExtension(a1, &WPP_216adbaba3ac3a07f048a566a5cc3f5c_Traceguids, a3);
  v11 = FdoExtension;
  if ( !*(_BYTE *)(a1 + 24) )
  {
    Status = -1073741585;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qqLd(
        *(_QWORD *)(FdoExtension + 672),
        v8,
        v9,
        v10,
        v16,
        *(_QWORD *)FdoExtension,
        (char)a2,
        LowPart);
    v13 = "Ioctl sent to FDO";
    goto LABEL_12;
  }
  a2->IoStatus.Information = 0LL;
  if ( !*(_DWORD *)(FdoExtension + 1720) )
  {
    Status = -1073741667;
    v13 = "Device not started";
LABEL_12:
    TraceLoggingIrpInternalIoctlFailed(v11, LowPart, v13);
    goto LABEL_13;
  }
  Status = a2->IoStatus.Status;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v17 = v8;
    LOBYTE(v8) = 3;
    WPP_RECORDER_SF_qdqLd(
      *(_QWORD *)(FdoExtension + 672),
      v8,
      4,
      72,
      v17,
      *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
      *(_DWORD *)(a1 + 40),
      *(_QWORD *)(a1 + 80),
      LowPart,
      a2->IoStatus.Status);
  }
LABEL_13:
  a2->IoStatus.Status = Status;
  IofCompleteRequest(a2, 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v14) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v14,
      4,
      73,
      (__int64)&WPP_216adbaba3ac3a07f048a566a5cc3f5c_Traceguids);
  }
  return Status;
}
