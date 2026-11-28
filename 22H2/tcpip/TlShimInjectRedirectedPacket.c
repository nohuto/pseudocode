/*
 * XREFs of TlShimInjectRedirectedPacket @ 0x1C0121FC8
 * Callers:
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C0121964 (ProcessRedirectLayerForNonNativeTCP.c)
 *     TlShimInspectConnectRequestComplete @ 0x1C0122480 (TlShimInspectConnectRequestComplete.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0049208 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C00498F0 (WfpPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 *     memmove @ 0x1C00A6EC0 (memmove.c)
 */

__int64 __fastcall TlShimInjectRedirectedPacket(
        _WORD *a1,
        const UCHAR *a2,
        _WORD *a3,
        NET_BUFFER_LIST *a4,
        __int64 a5,
        void *Src,
        ULONG Size,
        void *a8,
        ULONG NumberOfBytes,
        COMPARTMENT_ID compartmentId,
        IPPROTO nextProtocol)
{
  NDIS_STATUS v12; // ebx
  const WSACMSGHDR *controlData; // r14
  void *v14; // r15
  _WORD *v15; // rdi
  __int64 v16; // rax
  unsigned int v17; // esi
  __int64 v18; // rax
  __int64 v19; // rax
  size_t v20; // r8
  NTSTATUS v21; // eax
  __int64 v22; // rcx
  const char *v23; // rdx
  int v24; // r8d
  _WORD *v25; // rax
  NET_BUFFER_LIST *v26; // rcx
  __int64 v27; // rdx
  struct _NET_BUFFER *FirstNetBuffer; // r12
  _WORD *v29; // rbx
  PVOID DataBuffer; // rax
  __int64 v31; // rax
  ADDRESS_FAMILY *v32; // r13
  UINT64 v33; // r12
  const UCHAR *v34; // rax
  int v35; // eax
  _WORD *v36; // rax
  int v37; // eax
  FWPS_TRANSPORT_SEND_PARAMS1 *v38; // rcx
  NET_BUFFER_LIST *netBufferList; // [rsp+78h] [rbp-59h] BYREF
  void *v41; // [rsp+80h] [rbp-51h] BYREF
  void *v42; // [rsp+88h] [rbp-49h] BYREF
  HANDLE completionContext; // [rsp+90h] [rbp-41h] BYREF
  int v44; // [rsp+98h] [rbp-39h]
  UINT64 endpointHandle; // [rsp+A0h] [rbp-31h]
  __int128 v46; // [rsp+A8h] [rbp-29h] BYREF
  __int128 v47; // [rsp+B8h] [rbp-19h]
  __int128 v48; // [rsp+C8h] [rbp-9h]

  netBufferList = 0LL;
  v42 = 0LL;
  v12 = 0;
  v41 = 0LL;
  controlData = 0LL;
  endpointHandle = *(_QWORD *)(a5 + 544);
  v14 = 0LL;
  v15 = 0LL;
  completionContext = 0LL;
  v44 = 0;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  if ( Size )
  {
    v16 = WfpPoolAllocNonPaged(Size, 0x6C637241u, &v42);
    v17 = v16;
    if ( v16 )
    {
      controlData = (const WSACMSGHDR *)v42;
      goto LABEL_49;
    }
    controlData = (const WSACMSGHDR *)v42;
    memmove(v42, Src, Size);
  }
  if ( NumberOfBytes )
  {
    v18 = WfpPoolAllocNonPaged(NumberOfBytes, 0x6C637241u, &v41);
    v14 = v41;
    v17 = v18;
    if ( v18 )
      goto LABEL_49;
    memmove(v41, a8, NumberOfBytes);
  }
  v19 = WfpPoolAllocNonPaged(0x98uLL, 0x6C637241u, &completionContext);
  v15 = completionContext;
  v17 = v19;
  if ( !v19 )
  {
    *((_QWORD *)completionContext + 16) = controlData;
    v20 = 28LL;
    *((_QWORD *)v15 + 17) = v14;
    if ( *a1 != 23 )
      v20 = 16LL;
    memmove(v15, a1, v20);
    v21 = FwpsAllocateCloneNetBufferList0(a4, 0LL, 0LL, 0, &netBufferList);
    v12 = v21;
    if ( v21 )
    {
      v23 = "F wpsAllocateCloneNetBufferList0";
      goto LABEL_12;
    }
    v25 = a3;
    if ( !a3 )
      goto LABEL_39;
    v26 = netBufferList;
    v27 = 8LL;
    FirstNetBuffer = netBufferList->FirstNetBuffer;
    if ( FirstNetBuffer )
    {
      v29 = a1;
      while ( 1 )
      {
        if ( v29[1] == v25[37] )
          goto LABEL_23;
        if ( nextProtocol != IPPROTO_UDP )
        {
          if ( nextProtocol != IPPROTO_TCP )
            goto LABEL_23;
          LODWORD(v27) = 20;
        }
        *((_WORD *)NdisGetDataBuffer(FirstNetBuffer, v27, 0LL, 2u, 0) + 1) = v29[1];
LABEL_23:
        if ( NumberOfBytes )
        {
          v12 = NdisRetreatNetBufferDataStart(FirstNetBuffer, NumberOfBytes, 0, 0LL);
          if ( v12 )
          {
            v24 = v12;
            v23 = "NetioRetreatNetBuffer";
            goto LABEL_13;
          }
          DataBuffer = NdisGetDataBuffer(FirstNetBuffer, NumberOfBytes, 0LL, 1u, 0);
          memmove(DataBuffer, a8, NumberOfBytes);
          v29 = a1;
        }
        FirstNetBuffer = (struct _NET_BUFFER *)FirstNetBuffer->Link.Alignment;
        v27 = 8LL;
        if ( !FirstNetBuffer )
        {
          v26 = netBufferList;
          break;
        }
        v25 = a3;
      }
    }
    if ( NumberOfBytes || (*(_DWORD *)(a5 + 32) & 0x10) != 0 )
    {
      v31 = 4LL;
      v32 = a1;
      v33 = endpointHandle;
      if ( *a1 != 23 )
        v31 = 2LL;
      v34 = (const UCHAR *)&a1[v31];
      if ( *(_WORD *)a2 != 23 )
        v27 = 4LL;
      v21 = FwpsConstructIpHeaderForTransportPacket0(
              v26,
              0,
              *a1,
              &a2[v27],
              v34,
              nextProtocol,
              endpointHandle,
              controlData,
              Size,
              0,
              0LL,
              0,
              0);
      v12 = v21;
      if ( v21 )
      {
LABEL_37:
        v23 = "FwpsAllocateCloneNetBufferList0";
LABEL_12:
        v24 = v21;
LABEL_13:
        v17 = WfpReportSysErrorAsNtStatus(v22, (int)v23, v24);
        goto LABEL_49;
      }
      v35 = 1;
    }
    else
    {
LABEL_39:
      v36 = v15 + 4;
      if ( *v15 != 23 )
        v36 = v15 + 2;
      *(_QWORD *)&v46 = v36;
      if ( *v15 == 23 )
        v37 = *((_DWORD *)v15 + 6);
      else
        v37 = 0;
      v33 = endpointHandle;
      DWORD2(v46) = v37;
      v35 = v44;
      DWORD2(v48) = NumberOfBytes;
      v32 = a1;
      DWORD2(v47) = Size;
      *(_QWORD *)&v47 = controlData;
      *(_QWORD *)&v48 = v14;
    }
    v38 = (FWPS_TRANSPORT_SEND_PARAMS1 *)&v46;
    *((_QWORD *)v15 + 18) = a3;
    if ( v35 )
      v38 = 0LL;
    v21 = FwpsInjectTransportSendAsync1(
            gNonTCPRedirectionInjectionHandle,
            a3,
            v33,
            0,
            v38,
            *v32,
            compartmentId,
            netBufferList,
            TlShimInjectRedirectedPacketComplete,
            v15);
    v22 = 0LL;
    v12 = v21;
    if ( !v21 )
    {
      netBufferList = 0LL;
      goto LABEL_49;
    }
    goto LABEL_37;
  }
LABEL_49:
  if ( netBufferList )
    FwpsFreeCloneNetBufferList0(netBufferList, 0);
  if ( v12 < 0 )
  {
    if ( v14 )
      WfpPoolFree(&v41);
    if ( controlData )
      WfpPoolFree(&v42);
    if ( v15 )
      WfpPoolFree(&completionContext);
  }
  return v17;
}
