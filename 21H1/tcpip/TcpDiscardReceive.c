/*
 * XREFs of TcpDiscardReceive @ 0x1C01167B0
 * Callers:
 *     TcpTcbReceive @ 0x1C00155F0 (TcpTcbReceive.c)
 *     TcpListenerReceive @ 0x1C0043B20 (TcpListenerReceive.c)
 *     TcpTimeWaitTcbReceive @ 0x1C0098980 (TcpTimeWaitTcbReceive.c)
 *     TcpInspectListenerReceive @ 0x1C0116ADC (TcpInspectListenerReceive.c)
 *     TcpSynTcbReceive @ 0x1C01170A0 (TcpSynTcbReceive.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C002F650 (NetioRetreatNetBuffer.c)
 *     TcpLogPacketDiscard @ 0x1C0098B44 (TcpLogPacketDiscard.c)
 *     InetInspectRespondDatagram @ 0x1C00F0DCC (InetInspectRespondDatagram.c)
 *     TcpResetSend @ 0x1C00FFA3C (TcpResetSend.c)
 */

int __fastcall TcpDiscardReceive(__int64 a1, __int64 a2, __int64 a3, int a4, char a5)
{
  __int64 v5; // r12
  _UNKNOWN **v6; // rax
  __int64 v9; // rdi
  char v11; // bp
  __int64 v12; // rbx
  __int64 v13; // r9
  int v14; // edx
  ULONG v15; // ebx
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF

  v6 = &retaddr;
  LODWORD(v5) = HIDWORD(KeGetPcr()[1].LockArray);
  v9 = a2;
  if ( a2 != a3 )
  {
    v11 = 4;
    if ( a4 != 1073741862 )
      v11 = 7;
    while ( 1 )
    {
      v12 = *(_QWORD *)(v9 + 72);
      *(_DWORD *)(*(_QWORD *)(v9 + 8) + 140LL) = a4;
      TcpLogPacketDiscard(*(_WORD *)(a1 + 24), v9, v11);
      if ( !a5 )
        break;
      v6 = *(_UNKNOWN ***)(a1 + 128);
      v14 = 0;
      ++LODWORD(v6[24 * v5 + 11]);
      if ( (*(_BYTE *)(v12 + 13) & 4) == 0 )
      {
        v6 = *(_UNKNOWN ***)(a1 + 128);
        ++HIDWORD(v6[24 * v5 + 11]);
LABEL_8:
        if ( (*(_BYTE *)(v12 + 13) & 4) == 0 && v14 == 1 )
          LODWORD(v6) = TcpResetSend(
                          0LL,
                          v12,
                          a1,
                          *(_QWORD *)(v9 + 32),
                          *(_QWORD *)(v9 + 24),
                          *(_DWORD *)(v9 + 20),
                          *(_BYTE *)(v9 + 16) & 1);
      }
      if ( (*(_BYTE *)(v9 + 16) & 8) == 0 )
      {
        v6 = *(_UNKNOWN ***)(v9 + 72);
        if ( v6 )
        {
          v15 = 4 * (*((unsigned __int8 *)v6 + 12) >> 4);
          LODWORD(v6) = NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(v9 + 8) + 8LL), v15, 0);
          *(_DWORD *)(v9 + 48) -= v15;
        }
      }
      v9 = *(_QWORD *)v9;
      if ( v9 == a3 )
        return (int)v6;
    }
    LODWORD(v6) = InetInspectRespondDatagram(
                    0LL,
                    0,
                    *(_WORD *)(a1 + 24),
                    v13,
                    *(_WORD *)(v12 + 2),
                    *(_WORD *)v12,
                    v9,
                    4 * (*(unsigned __int8 *)(v12 + 12) >> 4));
    v14 = (int)v6;
    goto LABEL_8;
  }
  return (int)v6;
}
