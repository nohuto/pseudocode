/*
 * XREFs of TcpResetSend @ 0x1C00FFA38
 * Callers:
 *     TcpMatchReceive @ 0x1C000D820 (TcpMatchReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1C00140A0 (TcpTcbCarefulDatagram.c)
 *     TcpListenerReceive @ 0x1C0067980 (TcpListenerReceive.c)
 *     TcpTimeWaitTcbReceive @ 0x1C00A4D10 (TcpTimeWaitTcbReceive.c)
 *     TcpDiscardReceive @ 0x1C01148B8 (TcpDiscardReceive.c)
 *     TcpSynTcbReceive @ 0x1C01151B0 (TcpSynTcbReceive.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0019798 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C001A928 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpQueryMicrosecondCount @ 0x1C0057AC8 (TcpQueryMicrosecondCount.c)
 *     SOCKADDR_SIZE @ 0x1C0088D00 (SOCKADDR_SIZE.c)
 *     InetSendDatagramsAf @ 0x1C00A4F70 (InetSendDatagramsAf.c)
 *     McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer @ 0x1C00FE040 (McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer.c)
 *     TcpTimerUpdateOnDemandQuotas @ 0x1C010CB14 (TcpTimerUpdateOnDemandQuotas.c)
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
  UCHAR v28; // al
  __int64 v29; // r8
  int v30; // edx
  __int16 Priority; // [rsp+28h] [rbp-90h]
  __int64 v32; // [rsp+40h] [rbp-78h]
  __int64 v33; // [rsp+68h] [rbp-50h]
  _WORD v34[4]; // [rsp+80h] [rbp-38h] BYREF
  __int64 v35; // [rsp+88h] [rbp-30h]

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v35 = LockArray_high;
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
      v24 = v35;
      v22[v23 + 13] = v15;
      *(_DWORD *)&v22[v23 + 14] = 0;
      v22[v23 + 12] = 80;
      *(_WORD *)&v22[v23 + 18] = 0;
      v25 = 192 * v24;
      ++*(_QWORD *)(v25 + *(_QWORD *)(a3 + 128) + 48);
      ++*(_DWORD *)(v25 + *(_QWORD *)(a3 + 128) + 60);
      v34[0] = *(_WORD *)&v22[v23];
      v34[1] = *(_WORD *)&v22[v23 + 2];
      if ( (byte_1C0207DE1 & 8) != 0 )
      {
        v26 = InetFormatLocalSockAddrAtDispatchLevel(a3, 0, a4, *(_WORD *)&v22[v23]);
        Priority = *(_WORD *)&v22[v23 + 2];
        v27 = *(_WORD *)(a3 + 24);
        v35 = v26;
        v19 = InetFormatSockAddrAtDispatchLevel(v27, 0, 1, a5, a6, Priority);
        if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE1 & 8) != 0 )
        {
          v28 = SOCKADDR_SIZE(*(_WORD *)(a3 + 24));
          LODWORD(v32) = v28;
          McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v28, v29, a1);
        }
      }
      if ( a1 )
        v30 = *(_DWORD *)(a1 + 332);
      else
        v30 = 0;
      return InetSendDatagramsAf(
               a3,
               v18,
               0LL,
               (__int64)v19,
               0LL,
               a4,
               a5,
               a6,
               v32,
               0LL,
               **(_QWORD **)(a4 + 8),
               (__int64)v34,
               4 * ((unsigned __int8)v22[v23 + 12] >> 4),
               v33,
               0,
               v30);
    }
  }
  return result;
}
