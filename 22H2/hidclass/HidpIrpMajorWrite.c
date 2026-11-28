/*
 * XREFs of HidpIrpMajorWrite @ 0x1C001D8B4
 * Callers:
 *     HidpMajorHandler @ 0x1C00024C0 (HidpMajorHandler.c)
 * Callees:
 *     HidpWriteReport @ 0x1C000A0B0 (HidpWriteReport.c)
 *     HidpFdoResumeIdleForIo @ 0x1C000FC20 (HidpFdoResumeIdleForIo.c)
 *     WPP_RECORDER_SF_ @ 0x1C0016880 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qdqqc @ 0x1C0018600 (WPP_RECORDER_SF_qdqqc.c)
 *     HidpFdoStopIdleForIo @ 0x1C001EF88 (HidpFdoStopIdleForIo.c)
 */

__int64 __fastcall HidpIrpMajorWrite(__int64 a1, _IRP *a2, int a3)
{
  _IRP *v3; // rdi
  __int64 v4; // rsi
  unsigned int v6; // ebx
  __int64 v7; // rbp
  unsigned int v8; // eax
  int v9; // edx
  _MDL *MdlAddress; // rcx
  _BYTE *MappedSystemVa; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  char v14; // [rsp+80h] [rbp+8h] BYREF
  char v15; // [rsp+90h] [rbp+18h] BYREF

  v3 = a2;
  v4 = 0LL;
  v15 = 0;
  v14 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      6,
      13,
      (__int64)&WPP_1ce1d0609c533ca142560f26a80f8f41_Traceguids);
  }
  if ( !*(_BYTE *)(a1 + 24) )
  {
    v6 = -1073741585;
    goto LABEL_20;
  }
  v7 = a1 + 32;
  v4 = *(_QWORD *)(a1 + 96) + 32LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_qdqqc(
      *(_QWORD *)(*(_QWORD *)(a1 + 96) + 704LL),
      (_DWORD)a2,
      a3,
      14,
      (__int64)&WPP_1ce1d0609c533ca142560f26a80f8f41_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
      *(_DWORD *)(a1 + 40),
      *(_QWORD *)(a1 + 80),
      (char)v3,
      4);
  }
  if ( *(_DWORD *)(a1 + 36) != 3 || !*(_DWORD *)(v4 + 1720) )
  {
    v6 = -1073741667;
    goto LABEL_20;
  }
  v8 = HidpFdoStopIdleForIo(a1, v3, &v15);
  v6 = v8;
  if ( v8 )
  {
    if ( v8 == 259 )
      goto LABEL_22;
    goto LABEL_20;
  }
  MdlAddress = v3->MdlAddress;
  MappedSystemVa = 0LL;
  CurrentStackLocation = v3->Tail.Overlay.CurrentStackLocation;
  if ( MdlAddress )
  {
    if ( (MdlAddress->MdlFlags & 5) != 0 )
      MappedSystemVa = MdlAddress->MappedSystemVa;
    else
      MappedSystemVa = MmMapLockedPagesSpecifyCache(MdlAddress, 0, MmCached, 0LL, 0, 0x40000010u);
  }
  v6 = HidpWriteReport(
         (__int64 *)v4,
         v7,
         (ULONG_PTR)v3,
         MappedSystemVa,
         CurrentStackLocation->Parameters.Read.Length,
         0,
         &v14);
  if ( !v14 )
  {
LABEL_20:
    v3->IoStatus.Status = v6;
    IofCompleteRequest(v3, 0);
    if ( v15 )
      HidpFdoResumeIdleForIo(v4, (char)v3);
  }
LABEL_22:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v9) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v9,
      6,
      15,
      (__int64)&WPP_1ce1d0609c533ca142560f26a80f8f41_Traceguids);
  }
  return v6;
}
