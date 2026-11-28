/*
 * XREFs of TcpGetConnectionObject @ 0x1C00256AC
 * Callers:
 *     TcpGetAllConnectionEstatsFineRttParameters @ 0x1C0088020 (TcpGetAllConnectionEstatsFineRttParameters.c)
 *     TcpGetAllConnectionEstatsBandwidthParameters @ 0x1C0088040 (TcpGetAllConnectionEstatsBandwidthParameters.c)
 *     TcpGetAllConnectionEstatsDataParameters @ 0x1C00F6E30 (TcpGetAllConnectionEstatsDataParameters.c)
 *     TcpGetAllConnectionEstatsObsRecParameters @ 0x1C00F6E50 (TcpGetAllConnectionEstatsObsRecParameters.c)
 *     TcpGetAllConnectionEstatsPathParameters @ 0x1C00F6E70 (TcpGetAllConnectionEstatsPathParameters.c)
 *     TcpGetAllConnectionEstatsRecParameters @ 0x1C00F6E90 (TcpGetAllConnectionEstatsRecParameters.c)
 *     TcpGetAllConnectionEstatsSendBuffParameters @ 0x1C00F6EB0 (TcpGetAllConnectionEstatsSendBuffParameters.c)
 *     TcpGetAllConnectionEstatsSndCongParameters @ 0x1C00F6ED0 (TcpGetAllConnectionEstatsSndCongParameters.c)
 *     TcpGetAllConnectionEstatsSynOptsParameters @ 0x1C00F6EF0 (TcpGetAllConnectionEstatsSynOptsParameters.c)
 *     TcpGetAllConnectionStateParameters @ 0x1C00F6F10 (TcpGetAllConnectionStateParameters.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C0025004 (InetFindAndReferenceAf.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C00250D0 (_InetFindAndReferenceCompartmentAf.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C0025120 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C0025378 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     TcpGetTcbConnectionObject @ 0x1C002543C (TcpGetTcbConnectionObject.c)
 *     TcpFindAndReferenceTcbHelper @ 0x1C0025948 (TcpFindAndReferenceTcbHelper.c)
 *     _InetDereferenceAf @ 0x1C0025BF0 (_InetDereferenceAf.c)
 *     TcpDereferenceTcb @ 0x1C0065560 (TcpDereferenceTcb.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C00A2E20 (TcpDereferenceTimeWaitTcb.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     TcpDereferenceSynTcb @ 0x1C00F5D04 (TcpDereferenceSynTcb.c)
 *     TcpGetSynTcbConnectionObject @ 0x1C00F7608 (TcpGetSynTcbConnectionObject.c)
 *     TcpGetTimeWaitTcbConnectionObject @ 0x1C00F7AD8 (TcpGetTimeWaitTcbConnectionObject.c)
 *     TcpFindAndReferenceSynTcb @ 0x1C010ED64 (TcpFindAndReferenceSynTcb.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C010FAEC (TcpFindAndReferenceTimeWaitTcb.c)
 */

__int64 __fastcall TcpGetConnectionObject(unsigned int a1, __int64 a2)
{
  int v2; // eax
  SOCKADDR_IN6 *v4; // r14
  unsigned __int16 sin6_family; // dx
  __int64 v6; // rdi
  int ThreadObjectCompartmentId; // eax
  int *v8; // rax
  __int64 v9; // r12
  __int64 v10; // r13
  __int64 v11; // rsi
  KIRQL v12; // al
  int sin6_port; // r8d
  KSPIN_LOCK *v14; // rax
  __int64 v15; // r15
  unsigned int TcbConnectionObject; // ebx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  _QWORD *v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  KSPIN_LOCK *v24; // r15
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // r14
  __int16 v28; // [rsp+20h] [rbp-E0h]
  __int64 v29; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v32[3]; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v33[3]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v34[3]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v35[3]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v36; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v37; // [rsp+D0h] [rbp-30h]
  __int64 v38; // [rsp+E0h] [rbp-20h]
  __int128 v39; // [rsp+E8h] [rbp-18h]
  __int64 v40; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v41; // [rsp+100h] [rbp+0h]
  __int64 v42; // [rsp+110h] [rbp+10h]
  __int128 v43; // [rsp+118h] [rbp+18h]
  KIRQL NewIrql; // [rsp+188h] [rbp+88h] BYREF
  __int16 v46; // [rsp+190h] [rbp+90h] BYREF
  __int64 v47; // [rsp+198h] [rbp+98h] BYREF

  v2 = *(_DWORD *)(a2 + 32);
  v46 = 0;
  NewIrql = 0;
  v31 = 0LL;
  v30 = 0LL;
  v29 = 0LL;
  v47 = 0LL;
  if ( v2 )
  {
    if ( (unsigned int)(v2 - 1) > 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  else if ( *(_DWORD *)(a2 + 24) < 0x38u )
  {
    return 3221225507LL;
  }
  else
  {
    v4 = *(SOCKADDR_IN6 **)(a2 + 16);
    sin6_family = v4->sin6_family;
    if ( v4->sin6_family != 23 && sin6_family != 2 )
      return 3221225485LL;
    v6 = InetFindAndReferenceAf((__int64)&TcpInetTransport, sin6_family);
    if ( v6 )
    {
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v8 = (int *)InetFindAndReferenceCompartmentAf(v6, ThreadObjectCompartmentId);
      v9 = (__int64)v8;
      if ( v8 )
      {
        if ( (int)InetResolveSockAddrToLocalAddressAndAf(
                    (int)&TcpInetTransport,
                    v6,
                    v8,
                    0,
                    v4,
                    (__int64)&v46,
                    (__int64)&NewIrql,
                    &v30,
                    &v31) < 0 )
        {
          v21 = v32;
          v32[0] = *(_QWORD *)(v6 + 40);
          v32[2] = 0LL;
          v32[1] = v9;
        }
        else
        {
          v10 = v31;
          if ( v31 )
          {
            v11 = v30;
            if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
                        (__int64)&TcpInetTransport,
                        v9,
                        v46,
                        v30,
                        NewIrql,
                        (__int16 *)&v4[1],
                        &v47,
                        &v29) >= 0 )
            {
              v12 = KfRaiseIrql(2u);
              sin6_port = v4->sin6_port;
              v28 = v4[1].sin6_port;
              NewIrql = v12;
              v14 = (KSPIN_LOCK *)TcpFindAndReferenceTcbHelper(v47, v10, sin6_port, v29, v28);
              v15 = (__int64)v14;
              if ( v14 )
              {
                KeAcquireSpinLockAtDpcLevel(v14);
                if ( (*(_DWORD *)(v15 + 116) & 4) != 0 )
                  TcbConnectionObject = TcpGetTcbConnectionObject(v15, a1, a2 + 40);
                else
                  TcbConnectionObject = -1073741275;
                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v15);
                TcpDereferenceTcb(v15);
              }
              else
              {
                v23 = TcpFindAndReferenceSynTcb(v47, v10, v4->sin6_port, v29, v4[1].sin6_port);
                v24 = (KSPIN_LOCK *)v23;
                if ( v23 )
                {
                  if ( (*(_BYTE *)(v23 + 130) & 1) != 0 )
                    TcbConnectionObject = TcpGetSynTcbConnectionObject(v23, a1, a2 + 40);
                  else
                    TcbConnectionObject = -1073741275;
                  KeReleaseSpinLockFromDpcLevel(v24);
                  TcpDereferenceSynTcb(v24);
                }
                else
                {
                  v25 = TcpFindAndReferenceTimeWaitTcb(v47, v10, v4->sin6_port, v29, v4[1].sin6_port);
                  v27 = v25;
                  if ( v25 )
                  {
                    if ( *(_BYTE *)(v25 + 69) )
                      TcbConnectionObject = TcpGetTimeWaitTcbConnectionObject(v26, a1, a2 + 40);
                    else
                      TcbConnectionObject = -1073741275;
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v27 + 56));
                    TcpDereferenceTimeWaitTcb(v27);
                  }
                  else
                  {
                    *(_DWORD *)(a2 + 80) = 0;
                    *(_DWORD *)(a2 + 64) = 0;
                    TcbConnectionObject = -1073741275;
                  }
                }
              }
              KeLowerIrql(NewIrql);
              v40 = *(_QWORD *)(v11 + 40);
              v17 = *(_QWORD *)(v11 + 48);
              v41 = 0LL;
              v42 = v10;
              v43 = 0LL;
              (*(void (__fastcall **)(__int64 *))(v17 + 152))(&v40);
              if ( v47 != v11 )
                InetDereferenceAf(v47);
              if ( v11 != v6 )
                InetDereferenceAf(v11);
              v18 = *(_QWORD *)(v6 + 40);
              v35[2] = 0LL;
              v35[0] = v18;
              v19 = *(_QWORD *)(v6 + 48);
              v35[1] = v9;
              (*(void (__fastcall **)(_QWORD *))(v19 + 224))(v35);
              goto LABEL_18;
            }
            v36 = *(_QWORD *)(v11 + 40);
            v22 = *(_QWORD *)(v11 + 48);
            v37 = 0LL;
            v38 = v10;
            v39 = 0LL;
            (*(void (__fastcall **)(__int64 *))(v22 + 152))(&v36);
            if ( v11 != v6 )
              InetDereferenceAf(v11);
            v21 = v34;
            v34[0] = *(_QWORD *)(v6 + 40);
            v34[2] = 0LL;
            v34[1] = v9;
          }
          else
          {
            if ( v30 != v6 )
              InetDereferenceAf(v30);
            v21 = v33;
            v33[0] = *(_QWORD *)(v6 + 40);
            v33[2] = 0LL;
            v33[1] = v9;
          }
        }
        (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v6 + 48) + 224LL))(v21);
        TcbConnectionObject = -1073741305;
      }
      else
      {
        TcbConnectionObject = -1073741564;
      }
LABEL_18:
      InetDereferenceAf(v6);
      return TcbConnectionObject;
    }
    return 3221225659LL;
  }
}
