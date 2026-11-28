/*
 * XREFs of TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C0004908
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C00140A0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpFastRetransmitTcbSend @ 0x1C00037C0 (TcpFastRetransmitTcbSend.c)
 *     TcpSackRetransmitTcbSend @ 0x1C0004A80 (TcpSackRetransmitTcbSend.c)
 *     NlppIsCachedPathInformationValid @ 0x1C00050FC (NlppIsCachedPathInformationValid.c)
 *     TcpCcmCumulativeAck @ 0x1C0011840 (TcpCcmCumulativeAck.c)
 *     TcpTcbDelay @ 0x1C001FF10 (TcpTcbDelay.c)
 *     TcpUpdatePathInfoTcb @ 0x1C005F340 (TcpUpdatePathInfoTcb.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C009F078 (TcpContinueSpuriousRtoDetection.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FDF38 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqq_EtwWriteTransfer @ 0x1C00FE130 (McTemplateK0pqqqq_EtwWriteTransfer.c)
 */

bool __fastcall TcpTcbProcessCarefulCumulativeAcknowledgement(PKSPIN_LOCK SpinLock, unsigned int a2, int a3, int a4)
{
  int v4; // ebp
  __int64 v8; // rax
  int v9; // r8d
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // [rsp+20h] [rbp-78h]
  __int64 v16; // [rsp+28h] [rbp-70h]
  __int64 v17; // [rsp+40h] [rbp-58h] BYREF
  _QWORD v18[2]; // [rsp+50h] [rbp-48h] BYREF

  v4 = a2 - a3;
  v8 = TcpCcmCumulativeAck(SpinLock, a2 - a3, a2);
  *((_WORD *)SpinLock + 61) &= ~0x40u;
  if ( dword_1C01FFDA4 == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
    && (byte_1C0207DE2 & 8) != 0 )
  {
    v8 = McTemplateK0pqqqq_EtwWriteTransfer(
           (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
           (unsigned int)&TCP_DATA_TRANSFER_CUM_ACK,
           (unsigned int)&v17,
           (_DWORD)SpinLock,
           *((_DWORD *)SpinLock + 48),
           *((_DWORD *)SpinLock + 37),
           v4,
           *((_DWORD *)SpinLock + 31) - v4,
           SpinLock,
           0LL);
  }
  v9 = *((_DWORD *)SpinLock + 29);
  if ( (v9 & 0x2000000) != 0 )
  {
    if ( (int)(a2 - *((_DWORD *)SpinLock + 202)) >= 0 )
    {
      *((_WORD *)SpinLock + 60) &= ~0x40u;
      *((_DWORD *)SpinLock + 29) = v9 & 0xFDFFFFFF;
      *((_BYTE *)SpinLock + 160) = 0;
      LODWORD(v8) = HIDWORD(KeGetPcr()[1].LockArray);
      ++*(_DWORD *)(192 * v8 + *(_QWORD *)(SpinLock[2] + 128) + 160);
      *((_DWORD *)SpinLock + 173) &= ~0x8000000u;
      if ( dword_1C01FFDA4 == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
        && (byte_1C0207DE2 & 0x40) != 0 )
      {
        v11 = *((_DWORD *)SpinLock + 33);
        v18[1] = 0LL;
        LODWORD(v16) = v11;
        v15 = *((_DWORD *)SpinLock + 31);
        v18[0] = SpinLock;
        McTemplateK0pqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_LOSS_RECOVERY_EXIT,
          (unsigned int)v18,
          (_DWORD)SpinLock,
          v15,
          v16);
      }
    }
    else if ( !a4 )
    {
      if ( (*((_BYTE *)SpinLock + 681) & 1) != 0 )
      {
        TcpSackRetransmitTcbSend(SpinLock);
      }
      else
      {
        if ( !(unsigned __int8)NlppIsCachedPathInformationValid(*((unsigned int *)SpinLock + 43), SpinLock[3]) )
        {
          TcpUpdatePathInfoTcb(SpinLock, 0LL, 0LL);
          v13 = *((unsigned int *)SpinLock + 29);
        }
        LODWORD(v13) = v13 | 0x4000;
        *((_DWORD *)SpinLock + 29) = v13;
        LODWORD(v12) = HIDWORD(KeGetPcr()[1].LockArray);
        TcpTcbDelay(SpinLock, v12, v13, v14);
        TcpFastRetransmitTcbSend((int *)SpinLock);
      }
      return 0;
    }
    return 1;
  }
  if ( (SpinLock[83] & 2) != 0 && *((_BYTE *)SpinLock + 160) )
  {
    ++*(_DWORD *)(*(_QWORD *)(SpinLock[98] + 16) + 64LL);
    *(_DWORD *)(*(_QWORD *)(SpinLock[98] + 16) + 72LL) += *((unsigned __int8 *)SpinLock + 160);
    ++*(_DWORD *)(*(_QWORD *)(SpinLock[98] + 16) + 76LL);
  }
  *((_WORD *)SpinLock + 60) &= ~0x40u;
  *((_BYTE *)SpinLock + 160) = 0;
  return (SpinLock[15] & 0x300) == 0 || !(unsigned __int8)TcpContinueSpuriousRtoDetection(SpinLock);
}
