/*
 * XREFs of TcpResolveConnectRequestToPorts @ 0x1C0063CAC
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C0063B20 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0019798 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C001A928 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetTryToAcquireWeakReferencePort @ 0x1C0020FC8 (InetTryToAcquireWeakReferencePort.c)
 *     InetAcquirePort @ 0x1C002B778 (InetAcquirePort.c)
 *     TcpTcbInheritPortFromEndpoint @ 0x1C0063D80 (TcpTcbInheritPortFromEndpoint.c)
 *     InetGetCompartmentContext @ 0x1C008252C (InetGetCompartmentContext.c)
 *     SOCKADDR_SIZE @ 0x1C0088D00 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     InetAcquirePortFromReservation @ 0x1C00F1EC8 (InetAcquirePortFromReservation.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C00F3B50 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     InetTraceFailData @ 0x1C0100AA0 (InetTraceFailData.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0101AB8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C010218C (TcpAcquireAndInspectWildcardPort.c)
 *     TcpFinishDeferredPortSelection @ 0x1C0103698 (TcpFinishDeferredPortSelection.c)
 */

__int64 __fastcall TcpResolveConnectRequestToPorts(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rax
  int v5; // edx
  unsigned int v6; // r14d
  __int16 v8; // r9
  __int16 *v9; // r15
  __int64 v10; // rsi
  int v11; // edx
  int v12; // ebx
  __int64 v13; // rax
  unsigned __int16 v14; // dx
  int v15; // eax
  unsigned __int16 v16; // cx
  ADDRESS_FAMILY v17; // r12
  __int64 v18; // rcx
  ADDRESS_FAMILY v19; // r13
  int v20; // r8d
  bool v21; // bl
  char *v22; // rax
  __int64 v23; // rsi
  UCHAR v24; // al
  int v25; // edx
  int v26; // edi
  UCHAR v27; // al
  __int64 v28; // rdx
  __int64 v29; // rdx
  PERESOURCE *v30; // rax
  int v31; // eax
  PERESOURCE *v32; // rax
  __int64 *CompartmentContext; // rax
  int v34; // r8d
  __int64 v35; // rax
  char v36; // cl
  char v37; // [rsp+20h] [rbp-88h]
  KIRQL NewIrql; // [rsp+60h] [rbp-48h]
  __int64 v39; // [rsp+68h] [rbp-40h] BYREF
  __int64 v40; // [rsp+70h] [rbp-38h]

  v2 = *(_QWORD *)(a1 + 568);
  v3 = *(_QWORD *)(v2 + 72);
  if ( v3 )
  {
    *(_WORD *)(a1 + 112) = *(_WORD *)(v3 + 114);
    *(_WORD *)(a1 + 114) = *(_WORD *)(v2 + 158);
    CompartmentContext = (__int64 *)InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(a1 + 984));
    v34 = *(_DWORD *)(a1 + 116) & 0x7FFFFFFF | ((unsigned __int8)InetTryToAcquireWeakReferencePort(
                                                                   *CompartmentContext,
                                                                   *(_WORD *)(a1 + 112)) << 31);
    *(_DWORD *)(a1 + 116) = v34;
    if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) && byte_1C0207DE5 < 0 )
    {
      v35 = *(_QWORD *)(a1 + 568);
      v36 = __ROR2__(*(_WORD *)(a1 + 112), 8);
      v40 = 0LL;
      v39 = a1;
      McTemplateK0phqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_ACQUIRE_WEAKREF_PORT,
        (unsigned int)&v39,
        a1,
        v36,
        v34 < 0,
        *(_QWORD *)(v35 + 72));
    }
    return 0;
  }
  else
  {
    v4 = *(_QWORD *)(v2 + 64);
    if ( v4 )
    {
      v5 = *(_DWORD *)(v4 + 12);
      if ( (v5 & 1) != 0 )
      {
        if ( (v5 & 2) != 0 )
          v6 = TcpAcquireAndInspectWildcardPort(a1);
        else
          v6 = 0;
        if ( v6 != 259 )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 568) + 64LL) + 12LL) & 2) != 0 )
            TcpFinishDeferredPortSelection(v6);
          else
            TcpTcbInheritPortFromEndpoint(a1);
        }
        return v6;
      }
    }
    v8 = *(_WORD *)(v2 + 130);
    v9 = (__int16 *)(a1 + 112);
    *(_WORD *)(a1 + 112) = v8;
    *(_WORD *)(a1 + 114) = *(_WORD *)(v2 + 158);
    if ( (*(_DWORD *)(a1 + 116) & 0x20) != 0 )
      v10 = 0LL;
    else
      v10 = **(_QWORD **)(a1 + 24);
    v11 = (*(unsigned __int8 *)(a1 + 682) >> 4) & 2 | 4;
    if ( (*(_BYTE *)(a1 + 683) & 0x20) == 0 )
      v11 = (*(unsigned __int8 *)(a1 + 682) >> 4) & 2;
    v12 = v11 | 0x20;
    if ( (*(_BYTE *)(a1 + 682) & 0x40) == 0 )
      v12 = v11;
    if ( v8 )
    {
      v13 = InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(a1 + 984));
      v14 = __ROR2__(*v9, 8);
      v15 = *(_DWORD *)(*(_QWORD *)v13 + 148LL);
      v16 = __ROR2__(v15, 8);
      if ( v16 )
      {
        if ( v14 >= v16 && v14 <= (unsigned __int16)(v16 + HIWORD(v15) - 1) )
        {
          v6 = -1073741790;
          goto LABEL_24;
        }
      }
    }
    v29 = **(unsigned int **)(a1 + 984);
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 568) + 208LL) )
    {
      v32 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, v29);
      v31 = InetAcquirePortFromReservation(
              *v32,
              *(_QWORD *)(*(_QWORD *)(a1 + 568) + 88LL),
              a1 + 112,
              *(_WORD *)(a1 + 698),
              v10,
              a1 + 704,
              3);
    }
    else
    {
      v30 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, v29);
      v31 = InetAcquirePort(
              *v30,
              v12,
              *(_QWORD *)(a1 + 760),
              *(_QWORD *)(a1 + 728),
              *(_QWORD *)(*(_QWORD *)(a1 + 568) + 88LL),
              (_WORD *)(a1 + 112),
              *(_WORD *)(a1 + 698),
              v10,
              a1 + 704,
              3u,
              0);
    }
    v6 = v31;
    if ( v31 < 0 )
    {
LABEL_24:
      InetTraceFailData(&TcpInetTransport, 1553LL, v6);
      if ( Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        NewIrql = KfRaiseIrql(2u);
        if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
        {
          v40 = 0LL;
          if ( Microsoft_Windows_TCPIPEnableBits < 0 )
          {
            v17 = 23;
            v18 = *(_QWORD *)(a1 + 16);
            v19 = 23;
            v20 = *(_DWORD *)(a1 + 116) & 0x10;
            if ( !v20 )
            {
              v19 = *(_WORD *)(v18 + 24);
              v18 = *(_QWORD *)(a1 + 16);
              v17 = *(_WORD *)(v18 + 24);
            }
            v21 = v20 != 0;
            v22 = InetFormatSockAddrAtDispatchLevel(
                    *(_WORD *)(v18 + 24),
                    v20 != 0,
                    1,
                    *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                    *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                    *(_WORD *)(a1 + 114));
            v40 = 0LL;
            v23 = (__int64)v22;
            v39 = a1;
            v24 = SOCKADDR_SIZE(v19);
            LOBYTE(v25) = v21;
            v26 = v24;
            InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v25, **(_QWORD **)(a1 + 24), *v9);
            v27 = SOCKADDR_SIZE(v17);
            McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_CONNECT_FAILED_PORT_ACQUIRE,
              (unsigned int)&v39,
              v27,
              v28,
              v26,
              v23,
              v6,
              0,
              0,
              a1,
              0);
          }
        }
        KeLowerIrql(NewIrql);
      }
      return v6;
    }
    if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) && byte_1C0207DE5 < 0 )
    {
      v37 = __ROR2__(*v9, 8);
      v40 = 0LL;
      v39 = a1;
      McTemplateK0phqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_ACQUIRE_PORT,
        (unsigned int)&v39,
        a1,
        v37,
        0,
        0);
    }
    *(_DWORD *)(a1 + 116) |= 2u;
  }
  return v6;
}
