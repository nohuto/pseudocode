/*
 * XREFs of NtfsWriteBadClusterHotFixEvent @ 0x1C020B7D8
 * Callers:
 *     NtfsPerformHotFix @ 0x1C02088B0 (NtfsPerformHotFix.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     McTemplateK0jqzr1tqsqzr6xxqq_EtwWriteTransfer @ 0x1C0044A7C (McTemplateK0jqzr1tqsqzr6xxqq_EtwWriteTransfer.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0107164 (TxfConvertTxfFileIdToMungedName.c)
 *     NtfsRepairGetVolumeId @ 0x1C015ACA0 (NtfsRepairGetVolumeId.c)
 *     FsLibTelemetryAddIoFailureTableEntry @ 0x1C028C6E8 (FsLibTelemetryAddIoFailureTableEntry.c)
 */

void __fastcall NtfsWriteBadClusterHotFixEvent(
        __int64 a1,
        __int64 a2,
        struct _KTHREAD *a3,
        char a4,
        __int64 a5,
        unsigned int a6,
        int a7)
{
  char v10; // di
  const CHAR *ProcessImageFileName; // r14
  __int64 v12; // rax
  __int64 v13; // rax
  struct _KPROCESS *ThreadProcess; // rbx
  HANDLE ProcessId; // rax
  _BYTE v16[8]; // [rsp+80h] [rbp-B8h] BYREF
  UNICODE_STRING StringIn; // [rsp+88h] [rbp-B0h] BYREF
  PVOID P[2]; // [rsp+98h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+A8h] [rbp-90h] BYREF
  int v20[4]; // [rsp+B0h] [rbp-88h] BYREF
  _STRING DestinationString; // [rsp+C0h] [rbp-78h] BYREF
  HANDLE v22; // [rsp+D0h] [rbp-68h]
  _BYTE v23[32]; // [rsp+D8h] [rbp-60h] BYREF

  *(_OWORD *)P = 0LL;
  v16[0] = 0;
  v10 = 0;
  ProcessImageFileName = 0LL;
  *(_OWORD *)v20 = 0LL;
  DestinationString = 0LL;
  StringIn = 0LL;
  if ( a2 )
  {
    v12 = *(_QWORD *)(a2 + 24);
    if ( v12 )
    {
      v13 = *(_QWORD *)(v12 + 168);
      if ( v13 )
      {
        if ( *(_WORD *)v13 == 1794 )
        {
          v19 = *(_QWORD *)(v13 + 8);
          StringIn.MaximumLength = 2 * (unsigned __int8)TxfConvertTxfFileIdToMungedName(&v19, (__int64)v23);
          StringIn.Length = StringIn.MaximumLength;
          StringIn.Buffer = (PWCH)v23;
          if ( a3 )
          {
            ThreadProcess = PsGetThreadProcess(a3);
            ProcessId = PsGetProcessId(ThreadProcess);
            v10 = (char)ProcessId;
            v22 = ProcessId;
            ProcessImageFileName = (const CHAR *)PsGetProcessImageFileName(ThreadProcess);
          }
          *(_QWORD *)v20 = a5;
          *(_QWORD *)&v20[2] = a6;
          RtlInitAnsiString(&DestinationString, ProcessImageFileName);
          if ( (int)FsLibTelemetryAddIoFailureTableEntry((int)a1 + 9496, 3, (int)v20, a7, &DestinationString, &StringIn) >= 0 )
          {
            NtfsRepairGetVolumeId(0LL, a1, 1, (__int64)P, v16);
            if ( (Microsoft_Windows_NtfsEnableBits & 0x40) != 0 )
              McTemplateK0jqzr1tqsqzr6xxqq_EtwWriteTransfer(
                LOWORD(P[0]) >> 1,
                (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 248) + 16LL) + 48LL) >> 8) & 1,
                StringIn.Length >> 1,
                a1 + 7832,
                LOWORD(P[0]) >> 1,
                (__int64)P[1],
                BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 248) + 16LL) + 48LL)) & 1,
                v10,
                ProcessImageFileName,
                StringIn.Length >> 1,
                (__int64)StringIn.Buffer,
                a4,
                a5,
                a6,
                a7);
          }
          if ( v16[0] )
            ExFreePoolWithTag(P[1], 0);
        }
      }
    }
  }
}
