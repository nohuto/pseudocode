/*
 * XREFs of TcpSetSockOptEndpoint @ 0x1C00557C8
 * Callers:
 *     TcpTlEndpointIoControlEndpointCalloutRoutine @ 0x1C00556F0 (TcpTlEndpointIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C0025004 (InetFindAndReferenceAf.c)
 *     InetInspectSocketOption @ 0x1C0045990 (InetInspectSocketOption.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0046D20 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpSetSockOptEndpointSetSessionInfoComplete @ 0x1C00478B0 (TcpSetSockOptEndpointSetSessionInfoComplete.c)
 *     TcpDereferenceEndpoint @ 0x1C00485B0 (TcpDereferenceEndpoint.c)
 *     TcpSetSioLevelOption @ 0x1C0054734 (TcpSetSioLevelOption.c)
 *     TcpSetTcpLevelOption @ 0x1C0054D6C (TcpSetTcpLevelOption.c)
 *     RtlAcquireScalableReadLock @ 0x1C005C9C4 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C005D830 (RtlReleaseScalableReadLock.c)
 *     TcpSetSoLevelOption @ 0x1C00851D8 (TcpSetSoLevelOption.c)
 *     InetInspectSocketPropertyValue @ 0x1C0087F88 (InetInspectSocketPropertyValue.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0096364 (WfpAleQueryEndpointHandle.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     InetInspectFirewallSystemPort @ 0x1C00EF364 (InetInspectFirewallSystemPort.c)
 *     McTemplateK0pqpq_EtwWriteTransfer @ 0x1C00FF77C (McTemplateK0pqpq_EtwWriteTransfer.c)
 *     TcpEndpointSoAccessCheck @ 0x1C0110478 (TcpEndpointSoAccessCheck.c)
 *     TcpHandleSockOptSioWakeEndpoint @ 0x1C0110584 (TcpHandleSockOptSioWakeEndpoint.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1C0110840 (TcpPortReservationWorkQueueRoutine.c)
 *     QimInspectAssociateQoS @ 0x1C0140754 (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C01408C0 (QimInspectSetQoS.c)
 *     InetGetCompartmentUnderLock @ 0x1C01B8874 (InetGetCompartmentUnderLock.c)
 *     InetHandleSockOptSioWakeIf @ 0x1C01B8984 (InetHandleSockOptSioWakeIf.c)
 */

__int64 __fastcall TcpSetSockOptEndpoint(
        __int64 SpinLock,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        char *Source2,
        unsigned __int64 a7,
        _QWORD *a8,
        unsigned __int64 a9,
        _QWORD *a10)
{
  KIRQL v12; // r12
  int v13; // ecx
  int v14; // ecx
  KSPIN_LOCK v15; // rax
  __int64 v16; // r9
  __int16 v17; // dx
  __int64 v18; // r15
  int v19; // ecx
  bool v20; // dl
  PKSPIN_LOCK v21; // rdx
  KSPIN_LOCK *v22; // rcx
  KSPIN_LOCK v23; // r15
  __int64 v24; // rax
  int v25; // eax
  KSPIN_LOCK v26; // rdx
  int v27; // edi
  int *v28; // rax
  KSPIN_LOCK v29; // rcx
  _QWORD *v30; // rax
  __int64 v31; // r15
  KSPIN_LOCK v32; // rdi
  KSPIN_LOCK v33; // r14
  __int64 v34; // rax
  int v35; // r14d
  __int64 v36; // rcx
  PVOID v37; // rdi
  unsigned int v38; // r15d
  __int64 v39; // r14
  KIRQL v40; // dl
  KSPIN_LOCK *v41; // rcx
  int v43; // eax
  __int64 CompartmentUnderLock; // rax
  __int64 v46; // r8
  char v47; // bl
  int v48; // edx
  void *v49; // rcx
  _QWORD *v50; // r15
  __int64 v51; // rdi
  KIRQL v52; // bl
  KSPIN_LOCK v53; // rcx
  __int64 v54; // rax
  __int64 v55; // rdi
  int v56; // eax
  KSPIN_LOCK v57; // r8
  char v58; // r14
  KSPIN_LOCK v59; // rcx
  int v60; // eax
  struct _KPROCESS *v61; // rcx
  __int64 v62; // rax
  KIRQL v63; // al
  _QWORD *v64; // rdx
  KIRQL NewIrql; // [rsp+40h] [rbp-C0h]
  KSPIN_LOCK v67; // [rsp+48h] [rbp-B8h]
  PKSPIN_LOCK v68; // [rsp+50h] [rbp-B0h]
  int v69; // [rsp+50h] [rbp-B0h]
  KSPIN_LOCK *v70; // [rsp+58h] [rbp-A8h]
  KSPIN_LOCK *v71; // [rsp+60h] [rbp-A0h]
  char v72; // [rsp+68h] [rbp-98h]
  KSPIN_LOCK v73; // [rsp+70h] [rbp-90h]
  PVOID Object; // [rsp+80h] [rbp-80h] BYREF
  __int64 v75; // [rsp+88h] [rbp-78h]
  __int64 v76; // [rsp+90h] [rbp-70h]
  KSPIN_LOCK v77; // [rsp+98h] [rbp-68h]
  __int64 v78; // [rsp+A0h] [rbp-60h] BYREF
  KSPIN_LOCK v79; // [rsp+A8h] [rbp-58h]
  _QWORD v80[20]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v81[2]; // [rsp+150h] [rbp+50h] BYREF
  __int128 v82; // [rsp+160h] [rbp+60h] BYREF

  v76 = a3;
  v75 = a2;
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v12 = NewIrql;
  switch ( a4 )
  {
    case 6u:
      v27 = TcpSetTcpLevelOption((_BYTE *)(SpinLock + 160), a5, Source2, a7, 0LL);
      if ( v27 < 0 || a5 != 18 )
        goto LABEL_79;
      if ( !a7 )
        goto LABEL_162;
      *(_DWORD *)(SpinLock + 12) = *(_DWORD *)(SpinLock + 12) & 0xFFFFFF7F | (*Source2 != 0 ? 0x80 : 0);
      goto LABEL_106;
    case 0xFFFFu:
      if ( a5 != 12293 )
      {
        if ( a5 != 12295 )
        {
          v43 = TcpSetSoLevelOption((int)SpinLock + 160, a5, (_DWORD)Source2, a7, 0LL);
LABEL_87:
          v27 = v43;
LABEL_79:
          v40 = v12;
LABEL_80:
          v41 = (KSPIN_LOCK *)SpinLock;
LABEL_81:
          KeReleaseSpinLock(v41, v40);
          return (unsigned int)v27;
        }
        if ( a7 )
        {
          if ( (*(_DWORD *)(SpinLock + 12) & 1) == 0 )
          {
            if ( *(char *)(SpinLock + 195) < 0
              || (*(_BYTE *)(SpinLock + 194) & 0x20) != 0
              || (*(_BYTE *)(SpinLock + 197) & 0x10) != 0
              || PortTrackerEnabled )
            {
              v27 = 0;
            }
            else
            {
              v37 = TcpCompartmentSet;
              v38 = **(_DWORD **)(SpinLock + 80);
              if ( v38 == 1 )
              {
                v39 = *((_QWORD *)TcpCompartmentSet + 41);
              }
              else
              {
                RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet);
                CompartmentUnderLock = InetGetCompartmentUnderLock(v37, v38, 0LL);
                LOBYTE(v46) = 0;
                v39 = CompartmentUnderLock;
                RtlReleaseScalableReadLock(v37, 0LL, v46);
              }
              v27 = 0;
              if ( *(_WORD *)(**(_QWORD **)(v39 + 32) + 148LL) )
                *(_BYTE *)(SpinLock + 197) = *(_BYTE *)(SpinLock + 197) & 0xF7 | (*Source2 != 0 ? 8 : 0);
            }
            goto LABEL_79;
          }
          goto LABEL_163;
        }
        goto LABEL_162;
      }
      if ( a7 < 4 )
        goto LABEL_162;
      if ( (*(_DWORD *)(SpinLock + 12) & 1) != 0 )
        goto LABEL_163;
      *(_BYTE *)(SpinLock + 195) = *(_BYTE *)(SpinLock + 195) & 0xDF | (*(_DWORD *)Source2 != 0 ? 0x20 : 0);
LABEL_106:
      v27 = 0;
      goto LABEL_79;
    case 0xFFFCu:
      if ( a5 + 1744830460 > 0x10 || (v13 = 77825, !_bittest(&v13, a5 + 1744830460)) )
      {
        if ( a5 != -1744830164 )
        {
          if ( a5 == -1744830446 )
            goto LABEL_153;
          if ( a5 + 1744830442 > 2 && a5 != -1744830234 )
          {
            if ( a5 == -1744830445 )
            {
              v47 = 0;
              KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
              if ( Source2 && a7 >= 0x18 )
              {
                if ( RtlCompareMemory(&ASSOCIATE_NAMERES_CONTEXT, Source2, 0x10uLL) == 16 )
                {
                  v49 = (void *)*((_QWORD *)Source2 + 2);
                  Object = 0LL;
                  v27 = ObReferenceObjectByHandle(v49, 0, (POBJECT_TYPE)IoFileObjectType, 1, &Object, 0LL);
                  if ( v27 >= 0 )
                  {
                    v50 = Object;
                    if ( (unsigned __int8)NetioNrtIsTrackerDevice(*((_QWORD *)Object + 1)) )
                    {
                      v51 = v50[3];
                      v72 = v51;
                      v52 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
                      v27 = NetioNrtAssociateContext(SpinLock, 0LL, v51, SpinLock + 280);
                      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v52);
                      v47 = v72;
                    }
                    else
                    {
                      v27 = -1073741816;
                    }
                    ObfDereferenceObject(v50);
                  }
                }
                else
                {
                  v27 = -1073741637;
                }
              }
              else
              {
                v27 = -1073741306;
              }
              if ( dword_1C01FED64 == 1 && byte_1C0206DA9 < 0 )
              {
                v81[1] = 0LL;
                v81[0] = SpinLock;
                McTemplateK0pqpq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  v48,
                  (unsigned int)v81,
                  SpinLock,
                  0,
                  v47,
                  v27);
              }
              return (unsigned int)v27;
            }
            if ( a5 == -2013265909 || a5 == -2013265894 )
            {
              v41 = (KSPIN_LOCK *)SpinLock;
              if ( *(_QWORD *)(SpinLock + 72) )
              {
                _InterlockedAdd((volatile signed __int32 *)(SpinLock + 8), 1u);
                KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
                v59 = *(_QWORD *)(SpinLock + 72);
                if ( a5 == -2013265909 )
                  v60 = QimInspectSetQoS(v59, Source2, a7);
                else
                  v60 = QimInspectAssociateQoS(v59, Source2, a7);
                v27 = v60;
                TcpDereferenceEndpoint(SpinLock);
                return (unsigned int)v27;
              }
              v27 = -1073741808;
              goto LABEL_148;
            }
            if ( a5 != -1744830430 )
            {
              if ( a5 + 1744830264 <= 0x1F && (v14 = -2143289315, _bittest(&v14, a5 + 1744830264)) || a5 == -671088439 )
              {
                KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
                return (unsigned int)InetInspectSocketOption(
                                       SpinLock,
                                       *(KSPIN_LOCK **)(SpinLock + 72),
                                       a5,
                                       (__int64)Source2,
                                       a7,
                                       (__int64)a8,
                                       a9,
                                       (__int64)a10);
              }
              if ( a5 == 1476395213 )
              {
                KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
                v53 = *(_QWORD *)(SpinLock + 72);
                v27 = 0;
                if ( v53 && a9 >= 8 && a8 )
                {
                  *a8 = WfpAleQueryEndpointHandle(v53);
                  if ( a10 )
                    *a10 = 8LL;
                }
                else
                {
                  return (unsigned int)-1073741823;
                }
                return (unsigned int)v27;
              }
              if ( a5 + 1744830364 > 2 )
              {
                if ( a5 == 1476395218 )
                {
                  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
                  if ( a9 )
                  {
                    v27 = 0;
                    *(_BYTE *)a8 = (*((__int64 (**)(void))TcpRssControl + 4))();
                    if ( a10 )
                      *a10 = 1LL;
                  }
                  else
                  {
                    return (unsigned int)-1073741306;
                  }
                  return (unsigned int)v27;
                }
                if ( a5 != -1744830232 )
                {
                  if ( a5 != -1744830231 )
                    goto LABEL_22;
                  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
                  v57 = *(_QWORD *)(SpinLock + 24);
                  if ( *(_WORD *)(v57 + 24) != 23 || (v58 = 1, (*(_BYTE *)(SpinLock + 194) & 1) != 0) )
                    v58 = 0;
                  return (unsigned int)InetHandleSockOptSioWakeIf(
                                         (_DWORD)Source2,
                                         a7,
                                         v57,
                                         *(_QWORD *)(SpinLock + 96),
                                         *(_QWORD *)(SpinLock + 80),
                                         v58,
                                         (__int64)TcpWakePortPool);
                }
                v56 = TcpHandleSockOptSioWakeEndpoint((PKSPIN_LOCK)SpinLock);
                v40 = NewIrql;
                v27 = v56;
                goto LABEL_80;
              }
              v54 = FsbAllocate(TcpEndpointWorkQueueContextPool);
              v55 = v54;
              v41 = (KSPIN_LOCK *)SpinLock;
              if ( v54 )
              {
                *(_QWORD *)(v54 + 8) = SpinLock;
                _InterlockedAdd((volatile signed __int32 *)(SpinLock + 8), 1u);
                KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
                *(_QWORD *)(v55 + 16) = v75;
                *(_QWORD *)(v55 + 24) = v76;
                *(_QWORD *)(v55 + 48) = a7;
                *(_QWORD *)(v55 + 64) = a9;
                *(_DWORD *)(v55 + 32) = a5;
                *(_QWORD *)(v55 + 40) = Source2;
                *(_QWORD *)(v55 + 56) = a8;
                if ( KeGetCurrentIrql() )
                {
                  NetioInsertWorkQueue(&TcpPortReservationWorkQueue, v55);
                }
                else
                {
                  *(_QWORD *)v55 = 0LL;
                  TcpPortReservationWorkQueueRoutine(v55);
                }
                return 259;
              }
              v27 = -1073741801;
LABEL_148:
              v40 = NewIrql;
              goto LABEL_81;
            }
            v43 = InetInspectFirewallSystemPort(*(_QWORD *)(SpinLock + 72), Source2, a7);
            goto LABEL_87;
          }
        }
      }
      if ( a5 != -1744830446 )
      {
        if ( a5 != -1744830444 )
          goto LABEL_77;
        v27 = -1073741637;
LABEL_157:
        if ( v27 < 0 )
          goto LABEL_79;
LABEL_77:
        v27 = TcpSetSioLevelOption(SpinLock + 160, a5, Source2, a7, (__int64)a8, a9, 0LL);
        if ( v27 >= 0 && a5 == -1744830446 && (*(_BYTE *)(SpinLock + 196) & 8) != 0 )
        {
          v61 = *(struct _KPROCESS **)(SpinLock + 32);
          v82 = 0LL;
          LODWORD(v82) = (unsigned int)PsGetProcessId(v61);
          v27 = NetioNcmNotificationChannelContextRequest(&v82, 0LL, 2LL);
          if ( v27 < 0 )
            *(_BYTE *)(SpinLock + 196) &= ~8u;
        }
        goto LABEL_79;
      }
LABEL_153:
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
      v27 = 0;
      if ( (int)TcpEndpointSoAccessCheck(*(PEPROCESS *)(SpinLock + 32)) < 0 )
        v27 = -1073741790;
      v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
      goto LABEL_157;
  }
  if ( a4 == 41 && a5 == 27 )
  {
    if ( a7 >= 4 )
    {
      if ( (*(_DWORD *)(SpinLock + 12) & 1) == 0 )
      {
        *(_BYTE *)(SpinLock + 194) = *(_BYTE *)(SpinLock + 194) & 0xFE | (*(_DWORD *)Source2 != 0);
        v27 = 0;
        goto LABEL_79;
      }
LABEL_163:
      v27 = -1073741256;
      goto LABEL_79;
    }
LABEL_162:
    v27 = -1073741306;
    goto LABEL_79;
  }
LABEL_22:
  v15 = *(_QWORD *)(SpinLock + 24);
  v73 = 0LL;
  v67 = v15;
  v16 = 23LL;
  if ( (*(_DWORD *)(SpinLock + 12) & 1) != 0 )
  {
    v17 = *(_WORD *)(SpinLock + 104);
  }
  else if ( *(_WORD *)(v15 + 24) != 23 || (*(_BYTE *)(SpinLock + 194) & 1) != 0 )
  {
    v17 = *(_WORD *)(v15 + 24);
    v67 = *(_QWORD *)(SpinLock + 24);
  }
  else
  {
    v17 = 0;
  }
  v18 = 8LL;
  v19 = *(_DWORD *)(SpinLock + 12) & 8;
  if ( v17 )
  {
    v20 = v19 != 0;
    if ( !v19 )
    {
LABEL_31:
      v21 = (PKSPIN_LOCK)(SpinLock + 200);
      goto LABEL_32;
    }
  }
  else
  {
    v20 = v19 != 0;
  }
  if ( a4 )
  {
    if ( v20 )
    {
      v23 = 0LL;
      v67 = 0LL;
      v71 = 0LL;
      goto LABEL_169;
    }
    v67 = *(_QWORD *)(SpinLock + 24);
    goto LABEL_31;
  }
  v67 = *(_QWORD *)(SpinLock + 224);
  if ( !v67 )
  {
    v62 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
    *(_QWORD *)(SpinLock + 224) = v62;
    v67 = v62;
  }
  v21 = (PKSPIN_LOCK)(SpinLock + 216);
  v18 = 32LL;
LABEL_32:
  v22 = (KSPIN_LOCK *)(SpinLock + 200 + v18);
  v68 = v21;
  v23 = v67;
  v70 = v22;
  v71 = v22;
  if ( v67 )
  {
    if ( *v21 )
    {
      v25 = 0;
      v73 = *v21;
    }
    else
    {
      v78 = *(_QWORD *)(v67 + 40);
      v24 = *(_QWORD *)(v67 + 48);
      v79 = 0LL;
      v25 = (*(__int64 (__fastcall **)(__int64 *, PKSPIN_LOCK, _QWORD, __int64))(v24 + 240))(&v78, v21, 0LL, v16);
      v26 = 0LL;
      if ( v25 >= 0 )
        v26 = v79;
      *v68 = v26;
      v22 = v70;
      if ( v25 >= 0 )
        v73 = v26;
    }
    v71 = v22;
    v27 = v25;
    if ( v25 >= 0 )
    {
      if ( !a4 || (v71 = v22, a4 == 41) )
      {
        v71 = v22;
        if ( a5 == 23 )
        {
          v27 = InetInspectSocketPropertyValue(*(_QWORD *)(SpinLock + 72), Source2, a7);
          v71 = v70;
        }
      }
    }
    goto LABEL_41;
  }
LABEL_169:
  v27 = -1073741808;
LABEL_41:
  v28 = *(int **)(SpinLock + 80);
  if ( v28 )
  {
    v69 = *v28;
    v29 = 0LL;
    if ( v23 == *(_QWORD *)(SpinLock + 24) )
      v29 = *(_QWORD *)(SpinLock + 80);
    v77 = v29;
  }
  else
  {
    v77 = 0LL;
    v69 = 1;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
  if ( v27 >= 0 )
  {
    v30 = (_QWORD *)FsbAllocate(TcpEndpointWorkQueueContextPool);
    v31 = (__int64)v30;
    if ( !v30 )
      return (unsigned int)-1073741801;
    v30[1] = SpinLock;
    _InterlockedAdd((volatile signed __int32 *)(SpinLock + 8), 1u);
    v30[2] = v75;
    v30[3] = v76;
    v32 = *(_QWORD *)(SpinLock + 88);
    v33 = *(_QWORD *)(SpinLock + 72);
    memset(v80, 0, 0x98uLL);
    v80[0] = *(_QWORD *)(v67 + 40);
    v80[2] = v77;
    LODWORD(v80[3]) = v69;
    if ( v32 )
      v80[4] = *(_QWORD *)(v32 + 8);
    else
      v80[4] = 0LL;
    v80[6] = v73;
    v80[13] = TcpSetSockOptEndpointSetSessionInfoComplete;
    v80[7] = __PAIR64__(a5, a4);
    LODWORD(v80[9]) = a7;
    LODWORD(v80[11]) = a9;
    v34 = *(_QWORD *)(v67 + 48);
    v80[12] = v31;
    v80[8] = Source2;
    v80[10] = a8;
    v80[15] = v33;
    v80[1] = 0LL;
    v35 = (*(__int64 (__fastcall **)(_QWORD *))(v34 + 256))(v80);
    if ( v35 >= 0 )
    {
      if ( a10 )
        *a10 = LODWORD(v80[11]);
      if ( v71 )
        *(_DWORD *)v71 = v80[14];
    }
    v27 = v35;
    if ( v35 != 259 )
    {
      if ( v35 >= 0 && (!a4 || a4 == 41) && a5 == 71 )
      {
        v63 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
        *(_BYTE *)(SpinLock + 195) |= 2u;
        *(_BYTE *)(SpinLock + 195) = ((unsigned __int8)*Source2 < 2u) | *(_BYTE *)(SpinLock + 195) & 0xFE;
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v63);
      }
      if ( a10 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v31 + 16))(*(_QWORD *)(v31 + 24), (unsigned int)v35, *a10);
        v36 = *(_QWORD *)(v31 + 8);
        if ( !*(_DWORD *)(v36 + 8) )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v36 + 8), 0xFFFFFFFF) == 1 )
        {
          v64 = (_QWORD *)(v36 + 136);
          if ( KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v64);
          }
          else
          {
            *v64 = 0LL;
            TcpCleanupEndpointWorkQueueRoutine((_QWORD *)(v36 + 136));
          }
        }
        FsbFree(v31);
      }
      else
      {
        TcpSetSockOptEndpointSetSessionInfoComplete(v31);
      }
      return 259;
    }
  }
  return (unsigned int)v27;
}
