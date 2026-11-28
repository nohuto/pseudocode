/*
 * XREFs of TcpSetConnectionObject @ 0x1C001F78C
 * Callers:
 *     TcpSetAllConnectionEstatsBandwidthParameters @ 0x1C001F570 (TcpSetAllConnectionEstatsBandwidthParameters.c)
 *     TcpSetAllConnectionEstatsFineRttParameters @ 0x1C001F590 (TcpSetAllConnectionEstatsFineRttParameters.c)
 *     TcpSetAllConnectionEstatsDataParameters @ 0x1C00F9ED0 (TcpSetAllConnectionEstatsDataParameters.c)
 *     TcpSetAllConnectionEstatsObsRecParameters @ 0x1C00F9EF0 (TcpSetAllConnectionEstatsObsRecParameters.c)
 *     TcpSetAllConnectionEstatsPathParameters @ 0x1C00F9F10 (TcpSetAllConnectionEstatsPathParameters.c)
 *     TcpSetAllConnectionEstatsRecParameters @ 0x1C00F9F30 (TcpSetAllConnectionEstatsRecParameters.c)
 *     TcpSetAllConnectionEstatsSendBuffParameters @ 0x1C00F9F50 (TcpSetAllConnectionEstatsSendBuffParameters.c)
 *     TcpSetAllConnectionEstatsSndCongParameters @ 0x1C00F9F70 (TcpSetAllConnectionEstatsSndCongParameters.c)
 *     TcpSetAllConnectionTerminateParameters @ 0x1C00F9F90 (TcpSetAllConnectionTerminateParameters.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C000BB04 (TcpDereferenceTcb.c)
 *     TcpSetTcbConnectionObject @ 0x1C001FA28 (TcpSetTcbConnectionObject.c)
 *     InetFindAndReferenceAf @ 0x1C0023214 (InetFindAndReferenceAf.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C00232E0 (_InetFindAndReferenceCompartmentAf.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C0023330 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C0023588 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     TcpFindAndReferenceTcbHelper @ 0x1C0023B58 (TcpFindAndReferenceTcbHelper.c)
 *     _InetDereferenceAf @ 0x1C0023E00 (_InetDereferenceAf.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C0098B10 (TcpDereferenceTimeWaitTcb.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     TcpDereferenceSynTcb @ 0x1C00F7470 (TcpDereferenceSynTcb.c)
 *     TcpCloseSynTcb @ 0x1C011000C (TcpCloseSynTcb.c)
 *     TcpFindAndReferenceSynTcb @ 0x1C0110764 (TcpFindAndReferenceSynTcb.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C01115BC (TcpFindAndReferenceTimeWaitTcb.c)
 */

__int64 __fastcall TcpSetConnectionObject(unsigned int a1, __int64 a2)
{
  _WORD *v3; // rbx
  __int64 v4; // rdi
  unsigned int ThreadObjectCompartmentId; // eax
  __int64 v6; // rax
  __int64 v7; // r12
  __int64 v8; // r13
  __int64 v9; // rsi
  KIRQL v10; // al
  int v11; // r8d
  KSPIN_LOCK *v12; // rax
  __int64 v13; // r15
  unsigned int v14; // ebx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  _QWORD *v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  KSPIN_LOCK *v22; // r14
  __int64 v23; // rax
  __int64 v24; // rbx
  __int16 v25; // [rsp+20h] [rbp-E0h]
  __int64 v26; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v29[3]; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v30[3]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v31[3]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v32[3]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v33; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v34; // [rsp+D0h] [rbp-30h]
  __int64 v35; // [rsp+E0h] [rbp-20h]
  __int128 v36; // [rsp+E8h] [rbp-18h]
  __int64 v37; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v38; // [rsp+100h] [rbp+0h]
  __int64 v39; // [rsp+110h] [rbp+10h]
  __int128 v40; // [rsp+118h] [rbp+18h]
  KIRQL NewIrql; // [rsp+188h] [rbp+88h] BYREF
  unsigned __int16 v43; // [rsp+190h] [rbp+90h] BYREF
  __int64 v44; // [rsp+198h] [rbp+98h] BYREF

  v43 = 0;
  NewIrql = 0;
  v28 = 0LL;
  v27 = 0LL;
  v26 = 0LL;
  v44 = 0LL;
  if ( *(_DWORD *)(a2 + 48) != 2 )
    return 3221225485LL;
  if ( *(_DWORD *)(a2 + 24) < 0x38u )
    return 3221225507LL;
  v3 = *(_WORD **)(a2 + 16);
  if ( *v3 != 2 && *v3 != 23 )
    return 3221225485LL;
  v4 = InetFindAndReferenceAf(&TcpInetTransport);
  if ( v4 )
  {
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v6 = InetFindAndReferenceCompartmentAf(v4, ThreadObjectCompartmentId);
    v7 = v6;
    if ( v6 )
    {
      if ( (int)InetResolveSockAddrToLocalAddressAndAf(
                  (unsigned int)&TcpInetTransport,
                  v4,
                  v6,
                  0,
                  (__int64)v3,
                  (__int64)&v43,
                  (__int64)&NewIrql,
                  (__int64)&v27,
                  (__int64)&v28) < 0 )
      {
        v19 = v29;
        v29[0] = *(_QWORD *)(v4 + 40);
        v29[2] = 0LL;
        v29[1] = v7;
      }
      else
      {
        v8 = v28;
        if ( v28 )
        {
          v9 = v27;
          if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
                      (unsigned int)&TcpInetTransport,
                      v7,
                      v43,
                      v27,
                      NewIrql,
                      (__int64)(v3 + 14),
                      (__int64)&v44,
                      (__int64)&v26) >= 0 )
          {
            v10 = KfRaiseIrql(2u);
            v11 = (unsigned __int16)v3[1];
            v25 = v3[15];
            NewIrql = v10;
            v12 = (KSPIN_LOCK *)TcpFindAndReferenceTcbHelper(v44, v8, v11, v26, v25);
            v13 = (__int64)v12;
            if ( v12 )
            {
              KeAcquireSpinLockAtDpcLevel(v12);
              if ( (*(_DWORD *)(v13 + 116) & 4) != 0 )
                v14 = TcpSetTcbConnectionObject(v13, a1, a2 + 32);
              else
                v14 = -1073741275;
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v13);
              TcpDereferenceTcb(v13);
            }
            else
            {
              v21 = TcpFindAndReferenceSynTcb(v44, v8, (unsigned __int16)v3[1], v26, v3[15]);
              v22 = (KSPIN_LOCK *)v21;
              if ( v21 )
              {
                if ( (*(_BYTE *)(v21 + 130) & 1) != 0 )
                {
                  if ( a1 == 16 )
                  {
                    TcpCloseSynTcb((PKSPIN_LOCK)v21);
                    v14 = 0;
                  }
                  else
                  {
                    v14 = -1073741637;
                  }
                }
                else
                {
                  v14 = -1073741275;
                }
                KeReleaseSpinLockFromDpcLevel(v22);
                TcpDereferenceSynTcb(v22);
              }
              else
              {
                v23 = TcpFindAndReferenceTimeWaitTcb(v44, v8, (unsigned __int16)v3[1], v26, v3[15]);
                v24 = v23;
                if ( v23 )
                {
                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v23 + 56));
                  TcpDereferenceTimeWaitTcb(v24);
                  v14 = -1073741637;
                }
                else
                {
                  v14 = -1073741275;
                }
              }
            }
            KeLowerIrql(NewIrql);
            v37 = *(_QWORD *)(v9 + 40);
            v15 = *(_QWORD *)(v9 + 48);
            v38 = 0LL;
            v39 = v8;
            v40 = 0LL;
            (*(void (__fastcall **)(__int64 *))(v15 + 152))(&v37);
            if ( v44 != v9 )
              InetDereferenceAf(v44);
            if ( v9 != v4 )
              InetDereferenceAf(v9);
            v16 = *(_QWORD *)(v4 + 40);
            v32[2] = 0LL;
            v32[0] = v16;
            v17 = *(_QWORD *)(v4 + 48);
            v32[1] = v7;
            (*(void (__fastcall **)(_QWORD *))(v17 + 224))(v32);
            goto LABEL_18;
          }
          v33 = *(_QWORD *)(v9 + 40);
          v20 = *(_QWORD *)(v9 + 48);
          v34 = 0LL;
          v35 = v8;
          v36 = 0LL;
          (*(void (__fastcall **)(__int64 *))(v20 + 152))(&v33);
          if ( v9 != v4 )
            InetDereferenceAf(v9);
          v19 = v31;
          v31[0] = *(_QWORD *)(v4 + 40);
          v31[2] = 0LL;
          v31[1] = v7;
        }
        else
        {
          if ( v27 != v4 )
            InetDereferenceAf(v27);
          v19 = v30;
          v30[0] = *(_QWORD *)(v4 + 40);
          v30[2] = 0LL;
          v30[1] = v7;
        }
      }
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v4 + 48) + 224LL))(v19);
      v14 = -1073741305;
    }
    else
    {
      v14 = -1073741564;
    }
LABEL_18:
    InetDereferenceAf(v4);
    return v14;
  }
  return 3221226021LL;
}
