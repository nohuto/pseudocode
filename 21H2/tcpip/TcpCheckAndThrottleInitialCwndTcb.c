/*
 * XREFs of TcpCheckAndThrottleInitialCwndTcb @ 0x1C00035EC
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C00039FC (TcpTcbProcessDuplicateAcknowledgement.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C001CB8C (_tlgKeywordOn.c)
 *     TcpQueryMicrosecondCount @ 0x1C0057AC8 (TcpQueryMicrosecondCount.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00FD384 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x1C00FE280 (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 */

void __fastcall TcpCheckAndThrottleInitialCwndTcb(__int64 a1)
{
  unsigned int LockArray_high; // r14d
  int v3; // ecx
  unsigned int v4; // edx
  unsigned __int16 v5; // si
  unsigned __int64 v6; // r8
  char v7; // al
  char v8; // [rsp+58h] [rbp-39h] BYREF
  int v9; // [rsp+5Ch] [rbp-35h] BYREF
  int v10; // [rsp+60h] [rbp-31h] BYREF
  _QWORD v11[2]; // [rsp+68h] [rbp-29h] BYREF
  _BYTE v12[32]; // [rsp+78h] [rbp-19h] BYREF
  int *v13; // [rsp+98h] [rbp+7h]
  __int64 v14; // [rsp+A0h] [rbp+Fh]
  int *v15; // [rsp+A8h] [rbp+17h]
  __int64 v16; // [rsp+B0h] [rbp+1Fh]
  char *v17; // [rsp+B8h] [rbp+27h]
  __int64 v18; // [rsp+C0h] [rbp+2Fh]

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( *(_DWORD *)(a1 + 196) == -1 )
  {
    v3 = *(unsigned __int16 *)(a1 + 670);
    v4 = *(_DWORD *)(a1 + 192);
    if ( v4 <= 2 * v3 * *(_DWORD *)(a1 + 164) && (unsigned __int16)v3 > 4u )
    {
      v5 = v3;
      if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
      {
        v5 = v3;
        if ( (byte_1C0207DE2 & 8) != 0 )
        {
          v11[1] = 0LL;
          v11[0] = a1;
          McTemplateK0pqqqqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_INITIAL_CWND_ADJUSTED,
            (unsigned int)v11,
            a1,
            v4,
            4,
            0,
            0,
            0,
            0);
          v5 = *(_WORD *)(a1 + 670);
        }
      }
      *(_WORD *)(a1 + 670) = 4;
      if ( (unsigned int)_InterlockedIncrement(&TcpPerfImpactedConnections) >= 0x64 )
      {
        KeAcquireSpinLockAtDpcLevel(&TcpPerfImpactedConnectionSpinLock);
        v6 = TcpQueryMicrosecondCount(LockArray_high, 0LL) / 0x3E8uLL;
        if ( TcpPerfImpactedConnectionLogTickCount
          && (int)v6 - TcpPerfImpactedConnectionLogTickCount >= 0
          && (int)v6 - TcpPerfImpactedConnectionLogTickCount - 86400000 < 0 )
        {
          KeReleaseSpinLockFromDpcLevel(&TcpPerfImpactedConnectionSpinLock);
        }
        else
        {
          TcpPerfImpactedConnectionLogTickCount = v6;
          KeReleaseSpinLockFromDpcLevel(&TcpPerfImpactedConnectionSpinLock);
          if ( (unsigned int)dword_1C01FFDD0 > 5 )
          {
            if ( (unsigned __int8)tlgKeywordOn(&dword_1C01FFDD0, 0x400000000000LL) )
            {
              v9 = TcpPerfImpactedConnections;
              v14 = 4LL;
              v13 = &v9;
              v10 = v5;
              v15 = &v10;
              v7 = (*(_BYTE *)(a1 + 686) >> 2) & 3;
              v16 = 4LL;
              v8 = v7;
              v17 = &v8;
              v18 = 1LL;
              tlgWriteTransfer_EtwWriteTransfer(
                (int)&dword_1C01FFDD0,
                (int)&dword_1C01CFB26,
                0,
                0,
                5u,
                (PEVENT_DATA_DESCRIPTOR)v12);
            }
          }
          _InterlockedExchange(&TcpPerfImpactedConnections, 0);
        }
      }
    }
  }
}
