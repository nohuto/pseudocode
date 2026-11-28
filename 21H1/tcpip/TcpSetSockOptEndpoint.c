/*
 * XREFs of TcpSetSockOptEndpoint @ 0x1C00641D8
 * Callers:
 *     TcpTlEndpointIoControlEndpointCalloutRoutine @ 0x1C0064100 (TcpTlEndpointIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     InetInspectSocketPropertyValue @ 0x1C0002584 (InetInspectSocketPropertyValue.c)
 *     InetInspectSocketOption @ 0x1C0002A04 (InetInspectSocketOption.c)
 *     TcpSetSockOptEndpointSetSessionInfoComplete @ 0x1C0020540 (TcpSetSockOptEndpointSetSessionInfoComplete.c)
 *     TcpDereferenceEndpoint @ 0x1C0020FB0 (TcpDereferenceEndpoint.c)
 *     InetFindAndReferenceAf @ 0x1C0023214 (InetFindAndReferenceAf.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C005D960 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpSetSioLevelOption @ 0x1C0063144 (TcpSetSioLevelOption.c)
 *     TcpSetTcpLevelOption @ 0x1C006377C (TcpSetTcpLevelOption.c)
 *     RtlAcquireScalableReadLock @ 0x1C006B6F4 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C006C198 (RtlReleaseScalableReadLock.c)
 *     TcpSetSoLevelOption @ 0x1C007CF84 (TcpSetSoLevelOption.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0090D6C (WfpAleQueryEndpointHandle.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     InetInspectFirewallSystemPort @ 0x1C00F0AF4 (InetInspectFirewallSystemPort.c)
 *     McTemplateK0pqpq_EtwWriteTransfer @ 0x1C0100EAC (McTemplateK0pqpq_EtwWriteTransfer.c)
 *     TcpEndpointSoAccessCheck @ 0x1C0111F28 (TcpEndpointSoAccessCheck.c)
 *     TcpHandleSockOptSioWakeEndpoint @ 0x1C0112034 (TcpHandleSockOptSioWakeEndpoint.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1C01122F0 (TcpPortReservationWorkQueueRoutine.c)
 *     QimInspectAssociateQoS @ 0x1C0142228 (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C0142394 (QimInspectSetQoS.c)
 *     InetGetCompartmentUnderLock @ 0x1C01B9F54 (InetGetCompartmentUnderLock.c)
 *     InetHandleSockOptSioWakeIf @ 0x1C01BA064 (InetHandleSockOptSioWakeIf.c)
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
  __int64 v53; // rdx
  KSPIN_LOCK v54; // rcx
  __int64 v55; // rax
  __int64 v56; // rdi
  int v57; // eax
  KSPIN_LOCK v58; // r8
  char v59; // r14
  KSPIN_LOCK v60; // rcx
  int v61; // eax
  struct _KPROCESS *v62; // rcx
  __int64 v63; // rax
  KIRQL v64; // al
  _QWORD *v65; // rdx
  KIRQL NewIrql; // [rsp+40h] [rbp-C0h]
  KSPIN_LOCK v68; // [rsp+48h] [rbp-B8h]
  PKSPIN_LOCK v69; // [rsp+50h] [rbp-B0h]
  int v70; // [rsp+50h] [rbp-B0h]
  KSPIN_LOCK *v71; // [rsp+58h] [rbp-A8h]
  KSPIN_LOCK *v72; // [rsp+60h] [rbp-A0h]
  char v73; // [rsp+68h] [rbp-98h]
  KSPIN_LOCK v74; // [rsp+70h] [rbp-90h]
  PVOID Object; // [rsp+80h] [rbp-80h] BYREF
  __int64 v76; // [rsp+88h] [rbp-78h]
  __int64 v77; // [rsp+90h] [rbp-70h]
  KSPIN_LOCK v78; // [rsp+98h] [rbp-68h]
  __int64 v79; // [rsp+A0h] [rbp-60h] BYREF
  KSPIN_LOCK v80; // [rsp+A8h] [rbp-58h]
  _QWORD v81[20]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v82[2]; // [rsp+150h] [rbp+50h] BYREF
  __int128 v83; // [rsp+160h] [rbp+60h] BYREF

  v77 = a3;
  v76 = a2;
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
                      v73 = v51;
                      v52 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
                      v27 = NetioNrtAssociateContext(SpinLock, 0LL, v51, SpinLock + 280);
                      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v52);
                      v47 = v73;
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
              if ( dword_1C01FECA4 == 1 && byte_1C0206C49 < 0 )
              {
                v82[1] = 0LL;
                v82[0] = SpinLock;
                McTemplateK0pqpq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  v48,
                  (unsigned int)v82,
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
                v60 = *(_QWORD *)(SpinLock + 72);
                if ( a5 == -2013265909 )
                  v61 = QimInspectSetQoS(v60, Source2, a7);
                else
                  v61 = QimInspectAssociateQoS(v60, Source2, a7);
                v27 = v61;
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
                v54 = *(_QWORD *)(SpinLock + 72);
                v27 = 0;
                if ( v54 && a9 >= 8 && a8 )
                {
                  *a8 = WfpAleQueryEndpointHandle(v54, v53);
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
                  v58 = *(_QWORD *)(SpinLock + 24);
                  if ( *(_WORD *)(v58 + 24) != 23 || (v59 = 1, (*(_BYTE *)(SpinLock + 194) & 1) != 0) )
                    v59 = 0;
                  return (unsigned int)InetHandleSockOptSioWakeIf(
                                         (_DWORD)Source2,
                                         a7,
                                         v58,
                                         *(_QWORD *)(SpinLock + 96),
                                         *(_QWORD *)(SpinLock + 80),
                                         v59,
                                         (__int64)TcpWakePortPool);
                }
                v57 = TcpHandleSockOptSioWakeEndpoint((PKSPIN_LOCK)SpinLock);
                v40 = NewIrql;
                v27 = v57;
                goto LABEL_80;
              }
              v55 = FsbAllocate(TcpEndpointWorkQueueContextPool);
              v56 = v55;
              v41 = (KSPIN_LOCK *)SpinLock;
              if ( v55 )
              {
                *(_QWORD *)(v55 + 8) = SpinLock;
                _InterlockedAdd((volatile signed __int32 *)(SpinLock + 8), 1u);
                KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
                *(_QWORD *)(v56 + 16) = v76;
                *(_QWORD *)(v56 + 24) = v77;
                *(_QWORD *)(v56 + 48) = a7;
                *(_QWORD *)(v56 + 64) = a9;
                *(_DWORD *)(v56 + 32) = a5;
                *(_QWORD *)(v56 + 40) = Source2;
                *(_QWORD *)(v56 + 56) = a8;
                if ( KeGetCurrentIrql() )
                {
                  NetioInsertWorkQueue(&TcpPortReservationWorkQueue, v56);
                }
                else
                {
                  *(_QWORD *)v56 = 0LL;
                  TcpPortReservationWorkQueueRoutine(v56);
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
          v62 = *(struct _KPROCESS **)(SpinLock + 32);
          v83 = 0LL;
          LODWORD(v83) = (unsigned int)PsGetProcessId(v62);
          v27 = NetioNcmNotificationChannelContextRequest(&v83, 0LL, 2LL);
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
  v74 = 0LL;
  v68 = v15;
  v16 = 23LL;
  if ( (*(_DWORD *)(SpinLock + 12) & 1) != 0 )
  {
    v17 = *(_WORD *)(SpinLock + 104);
  }
  else if ( *(_WORD *)(v15 + 24) != 23 || (*(_BYTE *)(SpinLock + 194) & 1) != 0 )
  {
    v17 = *(_WORD *)(v15 + 24);
    v68 = *(_QWORD *)(SpinLock + 24);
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
      v68 = 0LL;
      v72 = 0LL;
      goto LABEL_169;
    }
    v68 = *(_QWORD *)(SpinLock + 24);
    goto LABEL_31;
  }
  v68 = *(_QWORD *)(SpinLock + 224);
  if ( !v68 )
  {
    v63 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
    *(_QWORD *)(SpinLock + 224) = v63;
    v68 = v63;
  }
  v21 = (PKSPIN_LOCK)(SpinLock + 216);
  v18 = 32LL;
LABEL_32:
  v22 = (KSPIN_LOCK *)(SpinLock + 200 + v18);
  v69 = v21;
  v23 = v68;
  v71 = v22;
  v72 = v22;
  if ( v68 )
  {
    if ( *v21 )
    {
      v25 = 0;
      v74 = *v21;
    }
    else
    {
      v79 = *(_QWORD *)(v68 + 40);
      v24 = *(_QWORD *)(v68 + 48);
      v80 = 0LL;
      v25 = (*(__int64 (__fastcall **)(__int64 *, PKSPIN_LOCK, _QWORD, __int64))(v24 + 240))(&v79, v21, 0LL, v16);
      v26 = 0LL;
      if ( v25 >= 0 )
        v26 = v80;
      *v69 = v26;
      v22 = v71;
      if ( v25 >= 0 )
        v74 = v26;
    }
    v72 = v22;
    v27 = v25;
    if ( v25 >= 0 )
    {
      if ( !a4 || (v72 = v22, a4 == 41) )
      {
        v72 = v22;
        if ( a5 == 23 )
        {
          v27 = InetInspectSocketPropertyValue(*(_QWORD *)(SpinLock + 72), (int *)Source2, a7);
          v72 = v71;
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
    v70 = *v28;
    v29 = 0LL;
    if ( v23 == *(_QWORD *)(SpinLock + 24) )
      v29 = *(_QWORD *)(SpinLock + 80);
    v78 = v29;
  }
  else
  {
    v78 = 0LL;
    v70 = 1;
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
    v30[2] = v76;
    v30[3] = v77;
    v32 = *(_QWORD *)(SpinLock + 88);
    v33 = *(_QWORD *)(SpinLock + 72);
    memset(v81, 0, 0x98uLL);
    v81[0] = *(_QWORD *)(v68 + 40);
    v81[2] = v78;
    LODWORD(v81[3]) = v70;
    if ( v32 )
      v81[4] = *(_QWORD *)(v32 + 8);
    else
      v81[4] = 0LL;
    v81[6] = v74;
    v81[13] = TcpSetSockOptEndpointSetSessionInfoComplete;
    v81[7] = __PAIR64__(a5, a4);
    LODWORD(v81[9]) = a7;
    LODWORD(v81[11]) = a9;
    v34 = *(_QWORD *)(v68 + 48);
    v81[12] = v31;
    v81[8] = Source2;
    v81[10] = a8;
    v81[15] = v33;
    v81[1] = 0LL;
    v35 = (*(__int64 (__fastcall **)(_QWORD *))(v34 + 256))(v81);
    if ( v35 >= 0 )
    {
      if ( a10 )
        *a10 = LODWORD(v81[11]);
      if ( v72 )
        *(_DWORD *)v72 = v81[14];
    }
    v27 = v35;
    if ( v35 != 259 )
    {
      if ( v35 >= 0 && (!a4 || a4 == 41) && a5 == 71 )
      {
        v64 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
        *(_BYTE *)(SpinLock + 195) |= 2u;
        *(_BYTE *)(SpinLock + 195) = ((unsigned __int8)*Source2 < 2u) | *(_BYTE *)(SpinLock + 195) & 0xFE;
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v64);
      }
      if ( a10 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v31 + 16))(*(_QWORD *)(v31 + 24), (unsigned int)v35, *a10);
        v36 = *(_QWORD *)(v31 + 8);
        if ( !*(_DWORD *)(v36 + 8) )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v36 + 8), 0xFFFFFFFF) == 1 )
        {
          v65 = (_QWORD *)(v36 + 136);
          if ( KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v65);
          }
          else
          {
            *v65 = 0LL;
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
