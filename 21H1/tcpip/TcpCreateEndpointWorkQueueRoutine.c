/*
 * XREFs of TcpCreateEndpointWorkQueueRoutine @ 0x1C0078C80
 * Callers:
 *     TcpCreateEndpoint @ 0x1C0078874 (TcpCreateEndpoint.c)
 * Callees:
 *     WfpAleEndpointTeardownHandler @ 0x1C001FEB8 (WfpAleEndpointTeardownHandler.c)
 *     QimInspectCreateEndpoint @ 0x1C0046F24 (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1C00470E0 (WfpAleEndpointCreationHandler.c)
 *     TcpRecentFailureTrace @ 0x1C007EDE0 (TcpRecentFailureTrace.c)
 *     TcpCloseEndpoint @ 0x1C008C60C (TcpCloseEndpoint.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F14FC (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qqqqx_EtwWriteTransfer @ 0x1C0111A44 (McTemplateK0qbr0qqqqx_EtwWriteTransfer.c)
 *     McTemplateK0qpqq_EtwWriteTransfer @ 0x1C0111AFC (McTemplateK0qpqq_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpCreateEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // rcx
  __int64 *v4; // rbx
  __int16 v5; // r15
  int Endpoint; // esi
  __int64 v7; // rcx
  __int64 (__fastcall *v8)(__int64, _QWORD, _QWORD *, __int64 (__fastcall **)(PKSPIN_LOCK)); // rax
  __int64 result; // rax
  __int64 v10; // rcx
  int v11; // r9d
  void *v12; // rdx
  KIRQL v13; // bl
  __int64 v14; // rcx
  char ProcessId; // al
  __int64 v16; // rcx
  __int64 v17; // [rsp+38h] [rbp-38h]
  __int128 v18; // [rsp+50h] [rbp-20h] BYREF

  do
  {
    v2 = a1 - 17;
    a1 = (_QWORD *)*a1;
    v3 = v2[6];
    if ( v3 )
      ObReferenceSecurityDescriptor(v3, 1LL);
    v4 = v2 + 9;
    v5 = *(_WORD *)(v2[3] + 24LL);
    Endpoint = WfpAleEndpointCreationHandler(
                 0LL,
                 v5,
                 1,
                 6,
                 (struct _KPROCESS *)v2[4],
                 (struct _KTHREAD *)v2[5],
                 (_SLIST_ENTRY *)(v2 + 25),
                 0LL,
                 (PSLIST_ENTRY *)v2 + 9);
    if ( Endpoint >= 0 )
    {
      Endpoint = QimInspectCreateEndpoint(0LL, *v4, v5, 6);
      if ( Endpoint < 0 )
      {
        WfpStreamEndpointCleanupBegin(*v4);
        WfpAleEndpointTeardownHandler(*v4);
        *v4 = 0LL;
      }
    }
    if ( dword_1C01FECA4 == 1 )
    {
      v18 = 0LL;
      if ( (byte_1C0206C4B & 0x10) != 0 )
      {
        LODWORD(v17) = Endpoint;
        v18 = (unsigned __int64)v2;
        McTemplateK0ppqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&INET_INSPECT,
          (unsigned int)&v18,
          (_DWORD)v2,
          (_BYTE)v2 + 72,
          16,
          Endpoint >= 0,
          v17);
      }
    }
    if ( Endpoint < 0 )
    {
      v13 = KfRaiseIrql(2u);
      TcpRecentFailureTrace(0LL, 0LL, 0LL, 0LL, v2[4], Endpoint, 0, 6);
      KeLowerIrql(v13);
      if ( dword_1C01FECA4 != 1 )
        goto LABEL_14;
      v18 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) == 0 )
        goto LABEL_12;
      PsGetProcessId((PEPROCESS)v2[4]);
      v14 = v2[4];
      v18 = (unsigned __int64)v2;
      PsGetProcessStartKey(v14);
      v12 = &TCP_CREATE_ENDPOINT_INSPECTION_FAILURE;
LABEL_22:
      McTemplateK0qbr0qqqqx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (_DWORD)v12,
        (unsigned int)&v18,
        v11);
      if ( dword_1C01FECA4 != 1 )
        goto LABEL_14;
      goto LABEL_12;
    }
    if ( dword_1C01FECA4 != 1 )
      goto LABEL_14;
    v18 = 0LL;
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
    {
      PsGetProcessId((PEPROCESS)v2[4]);
      v10 = v2[4];
      v18 = (unsigned __int64)v2;
      PsGetProcessStartKey(v10);
      v12 = &TCP_CREATE_ENDPOINT_COMPLETE;
      goto LABEL_22;
    }
LABEL_12:
    v18 = 0LL;
    if ( (Microsoft_Windows_TCPIPEnableBits & 1) != 0 )
    {
      ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)v2[4]);
      v16 = v2[3];
      v18 = (unsigned __int64)v2;
      McTemplateK0qpqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        *(unsigned __int16 *)(v16 + 24),
        (unsigned int)&v18,
        Endpoint,
        (char)v2,
        *(_WORD *)(v16 + 24),
        ProcessId);
    }
LABEL_14:
    v7 = v2[19];
    v8 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD *, __int64 (__fastcall **)(PKSPIN_LOCK)))v2[18];
    if ( Endpoint < 0 )
    {
      v8(v7, (unsigned int)Endpoint, 0LL, 0LL);
      result = TcpCloseEndpoint(v2);
    }
    else
    {
      result = v8(v7, (unsigned int)Endpoint, v2, &TcpTlProviderEndpointDispatch);
    }
  }
  while ( a1 );
  return result;
}
