/*
 * XREFs of TcpResetSend @ 0x1C00FFA3C
 * Callers:
 *     TcpMatchReceive @ 0x1C0014600 (TcpMatchReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1C001AB90 (TcpTcbCarefulDatagram.c)
 *     TcpListenerReceive @ 0x1C0043B20 (TcpListenerReceive.c)
 *     TcpTimeWaitTcbReceive @ 0x1C0098980 (TcpTimeWaitTcbReceive.c)
 *     TcpDiscardReceive @ 0x1C01167B0 (TcpDiscardReceive.c)
 *     TcpSynTcbReceive @ 0x1C01170A0 (TcpSynTcbReceive.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00033C8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00040F0 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpQueryMicrosecondCount @ 0x1C000AD48 (TcpQueryMicrosecondCount.c)
 *     SOCKADDR_SIZE @ 0x1C007EBF0 (SOCKADDR_SIZE.c)
 *     InetSendDatagramsAf @ 0x1C0098BE0 (InetSendDatagramsAf.c)
 *     McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer @ 0x1C00FE080 (McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer.c)
 *     TcpTimerUpdateOnDemandQuotas @ 0x1C010CDF4 (TcpTimerUpdateOnDemandQuotas.c)
 */

__int64 __fastcall TcpResetSend(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6, char a7)
{
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK *v11; // rbx
  bool v12; // sf
  unsigned __int64 MicrosecondCount; // rax
  __int64 result; // rax
  char v15; // r12
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rbp
  char *v19; // r9
  __int64 v20; // rbx
  __int64 v21; // rcx
  _BYTE *v22; // rdi
  __int64 v23; // rsi
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rax
  unsigned __int16 v27; // cx
  ULONG v28; // r8d
  int v29; // edx
  ULONG BugCheckOnFailure[2]; // [rsp+20h] [rbp-98h]
  __int16 Prioritya; // [rsp+28h] [rbp-90h]
  ULONG Priority[2]; // [rsp+28h] [rbp-90h]
  __int64 v33; // [rsp+40h] [rbp-78h]
  __int64 v34; // [rsp+68h] [rbp-50h]
  _WORD v35[4]; // [rsp+80h] [rbp-38h] BYREF
  __int64 v36; // [rsp+88h] [rbp-30h]

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v36 = LockArray_high;
  v11 = &TimerTable[51 * LockArray_high];
  if ( a7
    || (v12 = *((_DWORD *)v11 + 96) - 1 < 0, --*((_DWORD *)v11 + 96), !v12)
    || (MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0),
        result = TcpTimerUpdateOnDemandQuotas(v11, MicrosecondCount / 0x3E8),
        v12 = *((_DWORD *)v11 + 96) - 1 < 0,
        --*((_DWORD *)v11 + 96),
        !v12) )
  {
    v15 = 20;
    result = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(TcpSendNetBufferListPool, 260LL, 20LL);
    v18 = result;
    if ( result )
    {
      if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v17, v16) )
        *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v18 + 16) + 10LL) + *(_QWORD *)(v18 + 16) + 16LL) = 0LL;
      v20 = *(_QWORD *)(v18 + 8);
      v21 = *(_QWORD *)(v20 + 8);
      if ( (*(_BYTE *)(v21 + 10) & 5) != 0 )
        v22 = *(_BYTE **)(v21 + 24);
      else
        v22 = MmMapLockedPagesSpecifyCache((PMDL)v21, 0, MmCached, 0LL, 0, 0x40000000u);
      v23 = *(unsigned int *)(v20 + 16);
      *(_WORD *)&v22[v23] = *(_WORD *)(a2 + 2);
      *(_WORD *)&v22[v23 + 2] = *(_WORD *)a2;
      if ( (*(_BYTE *)(a2 + 13) & 0x10) != 0 )
      {
        v15 = 4;
        *(_DWORD *)&v22[v23 + 4] = *(_DWORD *)(a2 + 8);
        *(_DWORD *)&v22[v23 + 8] = *(_DWORD *)(a2 + 8);
      }
      else
      {
        *(_DWORD *)&v22[v23 + 4] = 0;
        *(_DWORD *)&v22[v23 + 8] = _byteswap_ulong(
                                     (*(_BYTE *)(a2 + 13) & 1)
                                   + ((*(unsigned __int8 *)(a2 + 13) >> 1) & 1)
                                   + _byteswap_ulong(*(_DWORD *)(a2 + 4)));
      }
      v24 = v36;
      v22[v23 + 13] = v15;
      *(_DWORD *)&v22[v23 + 14] = 0;
      v22[v23 + 12] = 80;
      *(_WORD *)&v22[v23 + 18] = 0;
      v25 = 192 * v24;
      ++*(_QWORD *)(v25 + *(_QWORD *)(a3 + 128) + 48);
      ++*(_DWORD *)(v25 + *(_QWORD *)(a3 + 128) + 60);
      v35[0] = *(_WORD *)&v22[v23];
      v35[1] = *(_WORD *)&v22[v23 + 2];
      if ( (byte_1C0206C41 & 8) != 0 )
      {
        v26 = InetFormatLocalSockAddrAtDispatchLevel(a3, 0, a4, *(_WORD *)&v22[v23]);
        Prioritya = *(_WORD *)&v22[v23 + 2];
        v27 = *(_WORD *)(a3 + 24);
        v36 = v26;
        v19 = InetFormatSockAddrAtDispatchLevel(v27, 0, 1, a5, a6, Prioritya);
        if ( dword_1C01FECA4 == 1 && (byte_1C0206C41 & 8) != 0 )
        {
          LODWORD(v33) = SOCKADDR_SIZE(*(_WORD *)(a3 + 24));
          Priority[0] = v28;
          BugCheckOnFailure[0] = 6;
          McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_RST_SEND,
            &MICROSOFT_TCPIP_PROVIDER,
            a1,
            *(_QWORD *)BugCheckOnFailure,
            *(_QWORD *)Priority,
            v33,
            v36);
        }
      }
      if ( a1 )
        v29 = *(_DWORD *)(a1 + 332);
      else
        v29 = 0;
      return InetSendDatagramsAf(
               a3,
               v18,
               0LL,
               (__int64)v19,
               0LL,
               a4,
               a5,
               a6,
               v33,
               0LL,
               **(_QWORD **)(a4 + 8),
               (__int64)v35,
               4 * ((unsigned __int8)v22[v23 + 12] >> 4),
               v34,
               0,
               v29);
    }
  }
  return result;
}
