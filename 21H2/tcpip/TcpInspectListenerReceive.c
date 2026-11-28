/*
 * XREFs of TcpInspectListenerReceive @ 0x1C0114BE4
 * Callers:
 *     TcpListenerReceive @ 0x1C0067980 (TcpListenerReceive.c)
 *     TcpSynTcbReceive @ 0x1C01151B0 (TcpSynTcbReceive.c)
 * Callees:
 *     InetInspectReceiveTcpDatagram @ 0x1C0010EC0 (InetInspectReceiveTcpDatagram.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0019798 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C001A928 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetInspectCleanupEndpoint @ 0x1C0078010 (InetInspectCleanupEndpoint.c)
 *     SOCKADDR_SIZE @ 0x1C0088D00 (SOCKADDR_SIZE.c)
 *     TcpRecentFailureTrace @ 0x1C0089240 (TcpRecentFailureTrace.c)
 *     InetInspectCreateEndpoint @ 0x1C0096C20 (InetInspectCreateEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     InetInspectAccept @ 0x1C00F02E8 (InetInspectAccept.c)
 *     TcpDiscardReceive @ 0x1C01148B8 (TcpDiscardReceive.c)
 */

__int64 __fastcall TcpInspectListenerReceive(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, __int64 a5)
{
  __int64 v9; // rax
  int v10; // eax
  int v11; // eax
  __int64 v12; // r8
  __int16 v13; // r9
  const void *v14; // rbx
  UCHAR v15; // al
  const void *v16; // r9
  __int64 v18; // [rsp+28h] [rbp-60h]
  _QWORD v19[2]; // [rsp+60h] [rbp-28h] BYREF
  __int64 v20; // [rsp+90h] [rbp+8h] BYREF

  v20 = 0LL;
  if ( *(_QWORD *)(a1 + 40) == a3 )
  {
    v9 = *(_QWORD *)(a1 + 272);
  }
  else if ( a3 == *(_QWORD *)(a1 + 296) )
  {
    v9 = *(_QWORD *)(a1 + 288);
  }
  else
  {
    v9 = 0LL;
  }
  v19[0] = v9;
  v19[1] = *a4;
  if ( !(*(unsigned int (__fastcall **)(_QWORD *))(*(_QWORD *)(a3 + 48) + 48LL))(v19)
    || (unsigned int)InetInspectCreateEndpoint(
                       a1,
                       *(_QWORD *)(a1 + 80),
                       *(_WORD *)(a3 + 24),
                       1,
                       6,
                       *(struct _KPROCESS **)(a1 + 48),
                       *(struct _KTHREAD **)(a1 + 184),
                       0LL,
                       0LL,
                       (PSLIST_ENTRY *)&v20) )
  {
    goto LABEL_15;
  }
  v10 = InetInspectReceiveTcpDatagram(
          a1,
          v20,
          *(_WORD *)(a3 + 24),
          *(_WORD *)(a2 + 2),
          *(_WORD *)a2,
          0LL,
          *a4,
          1,
          4 * (*(unsigned __int8 *)(a2 + 12) >> 4),
          0LL);
  if ( v10 != 1 )
  {
    if ( !v10 )
      TcpDiscardReceive(a3, *a4, *(_QWORD *)*a4, 0, 0);
LABEL_14:
    InetInspectCleanupEndpoint(v20);
LABEL_15:
    v12 = *a4;
    v13 = *(_WORD *)(a2 + 2);
    v20 = 0LL;
    v14 = (const void *)InetFormatLocalSockAddrAtDispatchLevel(a3, 0, *(_QWORD *)(v12 + 32), v13);
    InetFormatSockAddrAtDispatchLevel(
      *(_WORD *)(a3 + 24),
      0,
      1,
      *(_QWORD *)(*a4 + 24),
      *(_DWORD *)(*a4 + 20),
      *(_WORD *)a2);
    v15 = SOCKADDR_SIZE(*(_WORD *)(a3 + 24));
    TcpRecentFailureTrace(v15, v14, v15, v16, *(struct _KPROCESS **)(a1 + 48), -1073741790, 1u, 4u);
    return v20;
  }
  v11 = InetInspectAccept(
          a1,
          v20,
          *(_QWORD *)(*a4 + 32),
          *(_WORD *)(a2 + 2),
          *(unsigned int **)(*a4 + 24),
          v18,
          *(_WORD *)a2,
          *(_DWORD *)(*a4 + 48),
          4 * (*(unsigned __int8 *)(a2 + 12) >> 4),
          *a4,
          a5,
          *(_WORD *)(a3 + 24));
  if ( v11 != 1 )
  {
    if ( v11 == 3 )
      *(_DWORD *)(*(_QWORD *)(*a4 + 8) + 140LL) = -1073741790;
    goto LABEL_14;
  }
  return v20;
}
