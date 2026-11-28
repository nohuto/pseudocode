/*
 * XREFs of TcpCreateListenerWorkQueueRoutine @ 0x1C0020B30
 * Callers:
 *     TcpCreateListener @ 0x1C00206A4 (TcpCreateListener.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00033C8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     WfpAleAuthorizeListen @ 0x1C0006AD8 (WfpAleAuthorizeListen.c)
 *     InetReplacePortEndpoint @ 0x1C0020900 (InetReplacePortEndpoint.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0020E40 (TcpCreateListenerInspectComplete.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C00232E0 (_InetFindAndReferenceCompartmentAf.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C0023330 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     _InetDereferenceAf @ 0x1C0023E00 (_InetDereferenceAf.c)
 *     InetAcquirePort @ 0x1C0066DE8 (InetAcquirePort.c)
 *     CarAcquireCacheAwareReference @ 0x1C007C598 (CarAcquireCacheAwareReference.c)
 *     InetGetCompartmentContext @ 0x1C007EA90 (InetGetCompartmentContext.c)
 *     SOCKADDR_SIZE @ 0x1C007EBF0 (SOCKADDR_SIZE.c)
 *     TcpRecentFailureTrace @ 0x1C007EDE0 (TcpRecentFailureTrace.c)
 *     InetInspectCreateEndpoint @ 0x1C008B5B0 (InetInspectCreateEndpoint.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F14FC (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     InetAcquirePortFromReservation @ 0x1C00F1EE0 (InetAcquirePortFromReservation.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C00F3B60 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     InetTraceFailData @ 0x1C0100AB0 (InetTraceFailData.c)
 *     McTemplateK0pqbr1qqqqx_EtwWriteTransfer @ 0x1C010AD40 (McTemplateK0pqbr1qqqqx_EtwWriteTransfer.c)
 */

void __fastcall TcpCreateListenerWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rsi
  __int64 v3; // rcx
  _QWORD *v4; // r15
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // r9
  int Endpoint; // r14d
  __int64 v11; // r13
  __int64 v12; // rcx
  __int64 v13; // r12
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // ecx
  __int64 v19; // rax
  __int64 *CompartmentContext; // rax
  __int64 v21; // rax
  void *v22; // rcx
  __int64 v23; // rbx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  unsigned int ThreadObjectCompartmentId; // eax
  char v28; // di
  __int64 v29; // rax
  unsigned __int8 ProcessId; // al
  __int64 v31; // rcx
  char v32; // bl
  char ProcessStartKey; // al
  KIRQL v34; // bl
  unsigned __int8 v35; // al
  __int64 v36; // rcx
  char v37; // bl
  char v38; // al
  __int64 v39; // r8
  __int64 v40; // rdx
  unsigned __int8 v41; // al
  __int64 v42; // rcx
  char v43; // di
  __int16 v44; // bx
  UCHAR v45; // al
  char v46; // dl
  __int64 v47; // r8
  __int64 v48; // rbx
  __int64 v49; // rax
  __int16 v50; // cx
  __int64 v51; // rax
  __int64 v52; // rdx
  int v53; // eax
  int v54; // edx
  __int16 v55; // cx
  struct _ERESOURCE *v56; // rcx
  __int64 v57; // rax
  int v58; // eax
  __int64 v59; // rax
  UCHAR v60; // al
  __int64 v61; // r8
  KIRQL v62; // r15
  ADDRESS_FAMILY v63; // cx
  UCHAR v64; // al
  unsigned int v65; // edx
  int v66; // ebx
  __int64 v67; // r10
  __int64 v68; // rax
  __int64 v69; // rcx
  __int64 v70; // rdi
  __int64 v71; // [rsp+28h] [rbp-E0h]
  char v72; // [rsp+28h] [rbp-E0h]
  char v73; // [rsp+28h] [rbp-E0h]
  __int16 v74[4]; // [rsp+38h] [rbp-D0h]
  __int64 v75; // [rsp+40h] [rbp-C8h]
  unsigned __int8 v76; // [rsp+68h] [rbp-A0h] BYREF
  __int16 v77; // [rsp+6Ch] [rbp-9Ch] BYREF
  _QWORD *v78; // [rsp+70h] [rbp-98h]
  __int64 v79; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v80[3]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v81; // [rsp+98h] [rbp-70h] BYREF
  __int128 v82; // [rsp+A0h] [rbp-68h]
  __int64 v83; // [rsp+B0h] [rbp-58h]
  __int128 v84; // [rsp+B8h] [rbp-50h]
  __int64 v85; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v86; // [rsp+D0h] [rbp-38h]
  __int64 v87; // [rsp+E0h] [rbp-28h]
  __int128 v88; // [rsp+E8h] [rbp-20h]
  __int128 v89; // [rsp+F8h] [rbp-10h] BYREF

  do
  {
    v2 = (__int64)(a1 - 18);
    v3 = *(a1 - 11);
    v4 = a1;
    a1 = (_QWORD *)*a1;
    v78 = a1;
    if ( v3 )
      ObReferenceSecurityDescriptor(v3, 1LL);
    v5 = *(_QWORD *)(v2 + 168);
    if ( v5 )
    {
      v6 = *(_QWORD *)(v2 + 40);
      v7 = *(_QWORD *)(v5 + 80);
      *(_QWORD *)(v2 + 88) = v7;
      v80[2] = 0LL;
      v80[0] = *(_QWORD *)(v6 + 40);
      v8 = *(_QWORD *)(v6 + 48);
      v80[1] = v7;
      (*(void (__fastcall **)(_QWORD *))(v8 + 216))(v80);
      Endpoint = 0;
      v11 = *(_QWORD *)(*(_QWORD *)(v2 + 168) + 240LL);
    }
    else
    {
      v26 = *(_QWORD *)(v2 + 184);
      if ( v26 )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(v26);
      else
        ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(_QWORD *)(v2 + 48));
      v28 = ThreadObjectCompartmentId;
      v29 = InetFindAndReferenceCompartmentAf(*(_QWORD *)(v2 + 40), ThreadObjectCompartmentId);
      *(_QWORD *)(v2 + 88) = v29;
      if ( v29 )
      {
        Endpoint = 0;
      }
      else
      {
        Endpoint = -1073741564;
        if ( dword_1C01FECA4 == 1 )
        {
          v89 = 0LL;
          if ( (byte_1C0206C44 & 4) != 0 )
          {
            ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v2 + 48));
            v31 = *(_QWORD *)(v2 + 48);
            v32 = ProcessId;
            v89 = (unsigned __int64)v2;
            ProcessStartKey = PsGetProcessStartKey(v31);
            McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_COMPARTMENT,
              (unsigned int)&v89,
              v2,
              0,
              0LL,
              4,
              v32,
              v28,
              *(_WORD *)(*(_QWORD *)(v2 + 40) + 24LL),
              ProcessStartKey);
          }
        }
      }
      v11 = 0LL;
    }
    if ( Endpoint >= 0 )
    {
      v12 = *(_QWORD *)(v2 + 168);
      v13 = v2 + 80;
      if ( v12 )
      {
        v14 = *(_QWORD *)(v12 + 72);
        Endpoint = 0;
        *(_QWORD *)v13 = v14;
        *(_QWORD *)(v2 + 320) = *(_QWORD *)(v14 + 608);
        *(_QWORD *)(v14 + 608) = v2 + 272;
        *(_QWORD *)(v14 + 320) = v2;
        *(_QWORD *)(*(_QWORD *)(v2 + 168) + 72LL) = 0LL;
        *(_BYTE *)(v2 + 312) = 1;
      }
      else
      {
        Endpoint = InetInspectCreateEndpoint(
                     v2,
                     0,
                     *(unsigned __int16 *)(*(_QWORD *)(v2 + 40) + 24LL),
                     1,
                     6,
                     *(_QWORD *)(v2 + 48),
                     *(_QWORD *)(v2 + 184),
                     v2 + 272,
                     v2,
                     v2 + 80);
        if ( Endpoint >= 0 )
        {
LABEL_9:
          v15 = *(_QWORD *)(v2 + 168);
          if ( v15 && (*(_DWORD *)(v15 + 12) & 1) != 0 )
          {
            *(_WORD *)(v2 + 112) = *(_WORD *)(v15 + 104);
            v16 = *(_QWORD *)(v15 + 96);
            *(_QWORD *)(v2 + 104) = v16;
            if ( v16 != *(_QWORD *)(v2 + 40) )
            {
              CarAcquireCacheAwareReference(*(_QWORD *)(v16 + 16), 1LL);
              v15 = *(_QWORD *)(v2 + 168);
            }
            v17 = *(_QWORD *)(v15 + 88);
            *(_QWORD *)(v2 + 96) = v17;
            if ( v17 )
            {
              v24 = *(_QWORD *)(v2 + 104);
              v83 = v17;
              v82 = 0LL;
              v81 = *(_QWORD *)(v24 + 40);
              v25 = *(_QWORD *)(v24 + 48);
              v84 = 0LL;
              (*(void (__fastcall **)(__int64 *))(v25 + 144))(&v81);
              v15 = v4[3];
            }
            *(_DWORD *)(v2 + 28) ^= (*(_DWORD *)(v15 + 12) ^ *(_DWORD *)(v2 + 28)) & 8;
            v18 = *(_DWORD *)(v2 + 28);
            *(_WORD *)(v2 + 114) = *(_WORD *)(v15 + 106);
            *(_DWORD *)(v2 + 28) = v18 ^ ((unsigned __int8)v18 ^ (unsigned __int8)(8 * *(_DWORD *)(v15 + 12))) & 0x20;
LABEL_16:
            v19 = *(_QWORD *)(v2 + 168);
            if ( v19 && (*(_DWORD *)(v19 + 12) & 1) != 0 )
            {
              CompartmentContext = (__int64 *)InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(v2 + 88));
              InetReplacePortEndpoint(
                *CompartmentContext,
                *(_WORD *)(v2 + 114),
                *(_QWORD *)(v2 + 168) + 112LL,
                v2 + 120,
                2u);
              if ( dword_1C01FECA4 == 1 )
              {
                v89 = 0LL;
                if ( byte_1C0206C45 < 0 )
                {
                  *(_QWORD *)v74 = *(_QWORD *)(v2 + 168);
                  v72 = __ROR2__(*(_WORD *)(v2 + 114), 8);
                  v89 = (unsigned __int64)v2;
                  McTemplateK0phqp_EtwWriteTransfer(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&TCP_REPLACE_PORT,
                    (unsigned int)&v89,
                    v2,
                    v72,
                    0,
                    v74[0]);
                }
              }
              v21 = *(_QWORD *)(v2 + 168);
              Endpoint = 0;
              *(_BYTE *)(v2 + 177) = 1;
              *(_DWORD *)(v21 + 12) &= ~1u;
              *(_DWORD *)(v2 + 28) |= 1u;
            }
            else
            {
              v56 = *(struct _ERESOURCE **)InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(v2 + 88));
              v57 = *(_QWORD *)(v2 + 96);
              if ( v11 )
                v58 = InetAcquirePortFromReservation(
                        v56,
                        *(_QWORD *)(v2 + 184),
                        v2 + 114,
                        *(_WORD *)(v2 + 112),
                        v57,
                        v2 + 120,
                        2);
              else
                v58 = InetAcquirePort(v56, *(_QWORD *)(v2 + 184), v2 + 114, *(_WORD *)(v2 + 112), v57, v2 + 120, 2, 0);
              Endpoint = v58;
              if ( v58 < 0 )
              {
                InetTraceFailData(&TcpInetTransport, 1553LL, (unsigned int)v58);
                if ( dword_1C01FECA4 == 1 )
                {
                  v89 = 0LL;
                  if ( (byte_1C0206C44 & 4) != 0 )
                  {
                    v59 = *(_QWORD *)(v2 + 40);
                    v89 = (unsigned __int64)v2;
                    v60 = SOCKADDR_SIZE(*(_WORD *)(v59 + 24));
                    McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (unsigned int)&TCP_LISTENER_BIND_FAILED_PORT,
                      (unsigned int)&v89,
                      v2,
                      v60,
                      v61,
                      Endpoint,
                      0,
                      0,
                      0,
                      0);
                  }
                }
              }
              else
              {
                if ( dword_1C01FECA4 == 1 )
                {
                  v89 = 0LL;
                  if ( byte_1C0206C45 < 0 )
                  {
                    v73 = __ROR2__(*(_WORD *)(v2 + 114), 8);
                    v89 = (unsigned __int64)v2;
                    McTemplateK0phqp_EtwWriteTransfer(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (unsigned int)&TCP_ACQUIRE_PORT,
                      (unsigned int)&v89,
                      v2,
                      v73,
                      0,
                      0);
                  }
                }
                *(_DWORD *)(v2 + 28) |= 1u;
              }
            }
            goto LABEL_22;
          }
          v39 = *(_QWORD *)(v2 + 88);
          v40 = *(_QWORD *)(v2 + 40);
          LOBYTE(v9) = *(_BYTE *)(v2 + 266) & 1;
          v77 = 0;
          v71 = *(_QWORD *)(v2 + 200);
          v76 = 0;
          *(_QWORD *)&v89 = 0LL;
          v79 = 0LL;
          Endpoint = InetResolveSockAddrToLocalAddressAndAf(
                       (unsigned int)&TcpInetTransport,
                       v40,
                       v39,
                       v9,
                       v71,
                       (__int64)&v77,
                       (__int64)&v76,
                       (__int64)&v79,
                       (__int64)&v89);
          if ( Endpoint >= 0 )
          {
            v47 = v89;
            if ( (_QWORD)v89 && (unsigned int)(*(_DWORD *)(v89 + 24) - 3) <= 1 )
            {
              v48 = v79;
              v87 = v89;
              v86 = 0LL;
              v85 = *(_QWORD *)(v79 + 40);
              v49 = *(_QWORD *)(v79 + 48);
              v88 = 0LL;
              (*(void (__fastcall **)(__int64 *))(v49 + 152))(&v85);
              if ( v48 != *(_QWORD *)(v2 + 40) )
                InetDereferenceAf(v48);
              Endpoint = -1073741305;
              goto LABEL_22;
            }
            v50 = v77;
            v51 = *(_QWORD *)(v2 + 40);
            *(_WORD *)(v2 + 112) = v77;
            if ( v50 != *(_WORD *)(v51 + 24) )
            {
              if ( v50 )
              {
                v52 = *(_QWORD *)v13;
                if ( *(_DWORD *)(*(_QWORD *)v13 + 24LL) == 6 && (*(_DWORD *)(v52 + 32) & 0x10) == 0 )
                  *(_WORD *)(v52 + 40) = v50;
              }
            }
            Endpoint = 0;
            *(_QWORD *)(v2 + 104) = v79;
            v53 = (*(_DWORD *)(v2 + 28) ^ (8 * v76)) & 8;
            *(_QWORD *)(v2 + 96) = v47;
            *(_DWORD *)(v2 + 28) ^= v53;
            v54 = *(_DWORD *)(v2 + 28);
            v55 = *(_WORD *)(*(_QWORD *)(v2 + 200) + 2LL);
            *(_WORD *)(v2 + 114) = v55;
            *(_DWORD *)(v2 + 28) = v54 & 0xFFFFFFDF | (v55 != 0 ? 0x20 : 0);
          }
          else if ( dword_1C01FECA4 == 1 )
          {
            v89 = 0LL;
            if ( (byte_1C0206C44 & 4) != 0 )
            {
              v41 = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v2 + 48));
              v42 = *(_QWORD *)(v2 + 40);
              v43 = v41;
              v89 = (unsigned __int64)v2;
              v44 = *(_WORD *)(v42 + 24);
              PsGetProcessStartKey(*(_QWORD *)(v2 + 48));
              v45 = SOCKADDR_SIZE(v44);
              McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_LISTENER_BIND_FAILED_RESOLUTION,
                (unsigned int)&v89,
                v2,
                v45,
                v2 + 200,
                Endpoint,
                v43,
                0,
                v44,
                v46);
            }
          }
          if ( Endpoint >= 0 )
            goto LABEL_16;
LABEL_22:
          a1 = v78;
          goto LABEL_23;
        }
        v34 = KfRaiseIrql(2u);
        TcpRecentFailureTrace(0LL, 0LL, 0LL, 0LL, *(_QWORD *)(v2 + 48), Endpoint, 0, 8);
        KeLowerIrql(v34);
        if ( dword_1C01FECA4 == 1 )
        {
          v89 = 0LL;
          if ( (byte_1C0206C44 & 4) != 0 )
          {
            v35 = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v2 + 48));
            v36 = *(_QWORD *)(v2 + 48);
            v37 = v35;
            v89 = (unsigned __int64)v2;
            v38 = PsGetProcessStartKey(v36);
            McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_INSPECTION1,
              (unsigned int)&v89,
              v2,
              0,
              0LL,
              Endpoint,
              v37,
              0,
              *(_WORD *)(*(_QWORD *)(v2 + 40) + 24LL),
              v38);
          }
        }
      }
      if ( Endpoint < 0 )
        goto LABEL_22;
      goto LABEL_9;
    }
LABEL_23:
    v22 = *(void **)(v2 + 184);
    if ( v22 )
      ObfDereferenceObject(v22);
    if ( Endpoint >= 0 )
    {
      v23 = *(_QWORD *)(v2 + 80);
      if ( v23 )
      {
        Endpoint = WfpAleAuthorizeListen(*(PKSPIN_LOCK *)(v2 + 80), *(_QWORD *)(v2 + 96), *(_WORD *)(v2 + 114), v9, v2);
        if ( dword_1C01FECA4 == 1 )
        {
          v89 = 0LL;
          if ( (byte_1C0206C4B & 0x10) != 0 )
          {
            LODWORD(v75) = Endpoint;
            v89 = (unsigned __int64)v2;
            McTemplateK0ppqqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&INET_INSPECT,
              (unsigned int)&v89,
              v2,
              v23,
              10,
              Endpoint >= 0,
              v75);
          }
        }
        if ( Endpoint < 0 )
        {
          v62 = KfRaiseIrql(2u);
          if ( (*(_DWORD *)(v2 + 28) & 8) != 0 )
            v63 = 23;
          else
            v63 = *(_WORD *)(*(_QWORD *)(v2 + 40) + 24LL);
          v64 = SOCKADDR_SIZE(v63);
          v65 >>= 3;
          LOBYTE(v65) = v65 & 1;
          v66 = v64;
          v68 = InetFormatLocalSockAddrAtDispatchLevel(v67, v65, *(_QWORD *)(v2 + 96), *(_WORD *)(v2 + 114));
          v69 = *(_QWORD *)(v2 + 48);
          v70 = v68;
          LOBYTE(v69) = v66;
          TcpRecentFailureTrace(v69, v68, 0LL, 0LL, *(_QWORD *)(v2 + 48), Endpoint, 0, 3);
          if ( dword_1C01FECA4 == 1 )
          {
            v89 = 0LL;
            if ( (byte_1C0206C44 & 4) != 0 )
            {
              v89 = (unsigned __int64)v2;
              McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_INSPECTION2,
                (unsigned int)&v89,
                v2,
                v66,
                v70,
                Endpoint,
                0,
                0,
                0,
                0);
            }
          }
          KeLowerIrql(v62);
        }
      }
    }
    if ( Endpoint != 259 )
      TcpCreateListenerInspectComplete(v2, (unsigned int)Endpoint);
  }
  while ( a1 );
}
