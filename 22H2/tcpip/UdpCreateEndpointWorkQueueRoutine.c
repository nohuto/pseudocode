/*
 * XREFs of UdpCreateEndpointWorkQueueRoutine @ 0x1C011A940
 * Callers:
 *     <none>
 * Callees:
 *     UdpCloseEndpoint @ 0x1C0051398 (UdpCloseEndpoint.c)
 *     InetInspectCreateEndpoint @ 0x1C0094D70 (InetInspectCreateEndpoint.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqqqx_EtwWriteTransfer @ 0x1C011A268 (McTemplateK0pqqqqx_EtwWriteTransfer.c)
 */

__int64 __fastcall UdpCreateEndpointWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  int Endpoint; // ebp
  unsigned int v5; // eax
  __int64 v6; // rcx
  unsigned int v7; // ebx
  unsigned int ProcessId; // eax
  __int64 v9; // rcx
  unsigned int v10; // ebx
  __int64 v11; // rcx
  __int64 (__fastcall *v12)(__int64, _QWORD, __int64, __int64 (__fastcall **)()); // rax
  __int64 result; // rax
  __int64 v14; // [rsp+20h] [rbp-58h]
  __int64 v15; // [rsp+28h] [rbp-50h]
  __int64 v16; // [rsp+30h] [rbp-48h]
  __int64 v17; // [rsp+38h] [rbp-40h]
  __int64 v18; // [rsp+40h] [rbp-38h]
  __int64 ProcessStartKey; // [rsp+40h] [rbp-38h]
  unsigned __int128 v20; // [rsp+50h] [rbp-28h] BYREF

  do
  {
    v2 = (__int64)(a1 - 25);
    a1 = (_QWORD *)*a1;
    v3 = *(_QWORD *)(v2 + 56);
    if ( v3 )
      ObReferenceSecurityDescriptor(v3, 1LL);
    Endpoint = InetInspectCreateEndpoint(
                 v2,
                 0LL,
                 *(_WORD *)(*(_QWORD *)(v2 + 32) + 24LL),
                 2,
                 17,
                 *(struct _KPROCESS **)(v2 + 40),
                 *(struct _KTHREAD **)(v2 + 48),
                 (_SLIST_ENTRY *)(v2 + 224),
                 (_SLIST_ENTRY *)v2,
                 (PSLIST_ENTRY *)(v2 + 64));
    if ( Endpoint < 0 )
    {
      if ( dword_1C01FED64 == 1 )
      {
        v20 = 0LL;
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
        {
          ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v2 + 40));
          v9 = *(_QWORD *)(v2 + 40);
          v10 = ProcessId;
          v20 = (unsigned __int64)v2;
          ProcessStartKey = PsGetProcessStartKey(v9);
          LODWORD(v17) = *(unsigned __int16 *)(*(_QWORD *)(v2 + 32) + 24LL);
          LODWORD(v16) = 0;
          LODWORD(v15) = v10;
          LODWORD(v14) = Endpoint;
          McTemplateK0pqqqqx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &UDP_CREATE_ENDPOINT_INSPECTION_FAILURE,
            (const GUID *)&v20,
            v2,
            v14,
            v15,
            v16,
            v17,
            ProcessStartKey);
        }
      }
    }
    else if ( dword_1C01FED64 == 1 )
    {
      v20 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
      {
        v5 = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v2 + 40));
        v6 = *(_QWORD *)(v2 + 40);
        v7 = v5;
        v20 = (unsigned __int64)v2;
        v18 = PsGetProcessStartKey(v6);
        LODWORD(v17) = *(unsigned __int16 *)(*(_QWORD *)(v2 + 32) + 24LL);
        LODWORD(v16) = 0;
        LODWORD(v15) = v7;
        LODWORD(v14) = 0;
        McTemplateK0pqqqqx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &UDP_CREATE_ENDPOINT_COMPLETE,
          (const GUID *)&v20,
          v2,
          v14,
          v15,
          v16,
          v17,
          v18);
      }
    }
    v11 = *(_QWORD *)(v2 + 216);
    v12 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 (__fastcall **)()))(v2 + 208);
    if ( Endpoint < 0 )
    {
      v12(v11, (unsigned int)Endpoint, 0LL, 0LL);
      result = UdpCloseEndpoint(v2, 0LL);
    }
    else
    {
      result = v12(v11, (unsigned int)Endpoint, v2, UdpTlProviderEndpointDispatch);
    }
  }
  while ( a1 );
  return result;
}
