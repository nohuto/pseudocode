/*
 * XREFs of UdpReceiveControlMessages @ 0x1C009F758
 * Callers:
 *     UdpNlClientReceiveControlMessage @ 0x1C009F710 (UdpNlClientReceiveControlMessage.c)
 * Callees:
 *     UdpCreateMessageIndication @ 0x1C0021820 (UdpCreateMessageIndication.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C002C198 (RtlAcquireReadLockAtDpcLevel.c)
 *     NetioAdvanceNetBuffer @ 0x1C0030530 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0031454 (NetioRetreatNetBuffer.c)
 *     InetSetSockAddr @ 0x1C0049ADC (InetSetSockAddr.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C007B220 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetGetCompartmentContext @ 0x1C008126C (InetGetCompartmentContext.c)
 *     InetMapIcmpTypeCodeToStatusAf @ 0x1C009FA20 (InetMapIcmpTypeCodeToStatusAf.c)
 *     InetInspectReceiveControlMessage @ 0x1C009FA84 (InetInspectReceiveControlMessage.c)
 *     InetLookupPortEndpoint @ 0x1C009FDF0 (InetLookupPortEndpoint.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     UdpDeleteMessageIndication @ 0x1C011CA7C (UdpDeleteMessageIndication.c)
 */

void __fastcall UdpReceiveControlMessages(__int64 a1, __int64 a2)
{
  int LockArray_high; // r12d
  __int64 i; // rsi
  __int64 v5; // rax
  struct _NET_BUFFER *v6; // r15
  __int16 *DataBuffer; // r14
  _QWORD *CompartmentContext; // rax
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // r8
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rcx
  const IN_ADDR *v15; // r9
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // eax
  __int16 v19; // bx
  __int64 MessageIndication; // rax
  __int16 v21; // cx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  _QWORD *v25; // rdx
  __int128 v26; // [rsp+58h] [rbp-21h] BYREF
  _DWORD v27[2]; // [rsp+68h] [rbp-11h] BYREF
  __int128 *v28; // [rsp+70h] [rbp-9h]
  __int128 v29; // [rsp+78h] [rbp-1h] BYREF
  __int64 v30; // [rsp+88h] [rbp+Fh]
  int v31; // [rsp+90h] [rbp+17h]

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  for ( i = a2; i; i = *(_QWORD *)i )
  {
    v5 = *(_QWORD *)(i + 8);
    v6 = *(struct _NET_BUFFER **)(v5 + 8);
    if ( v6->DataLength >= 8 )
    {
      DataBuffer = (__int16 *)NdisGetDataBuffer(v6, 8u, 0LL, 1u, 0);
      if ( *(_DWORD *)(v6->Link.Region + 40) - v6->CurrentMdlOffset >= 8 )
      {
        CompartmentContext = (_QWORD *)InetGetCompartmentContext(
                                         (KSPIN_LOCK *)UdpCompartmentSet,
                                         ***(_DWORD ***)(*(_QWORD *)(i + 32) + 8LL));
        v9 = InetLookupPortEndpoint(
               *CompartmentContext,
               (unsigned __int16)*DataBuffer,
               a1,
               *(_QWORD *)(i + 32),
               1,
               LockArray_high);
        if ( v9 )
        {
          v10 = v9 - 112;
          if ( (unsigned int)InetInspectReceiveControlMessage(
                               v10,
                               *(_QWORD *)(v10 + 64),
                               *(unsigned __int16 *)(a1 + 24),
                               17,
                               *DataBuffer,
                               DataBuffer[1],
                               i) )
          {
            v11 = *(unsigned __int8 *)(i + 153);
            v12 = *(unsigned __int8 *)(i + 152);
            v27[1] = 0;
            v29 = 0LL;
            v30 = 0LL;
            v31 = 0;
            v13 = InetMapIcmpTypeCodeToStatusAf(a1, v12, v11);
            v14 = *(_QWORD *)(v10 + 32);
            v15 = *(const IN_ADDR **)(i + 160);
            v27[0] = v13;
            InetSetSockAddr(*(_WORD *)(v14 + 24), v14 != a1, (__int64)&v29, v15, *(_DWORD *)(i + 168), DataBuffer[1]);
            v16 = *(_QWORD *)(v10 + 192);
            v28 = &v29;
            (**(void (__fastcall ***)(__int64, _DWORD *))(v10 + 184))(v16, v27);
            RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v10);
            if ( (*(_DWORD *)(v10 + 20) & 0x40000) != 0 )
            {
              v26 = 0LL;
              NetioAdvanceNetBuffer(v6, 8u);
              *(_DWORD *)(i + 48) += 8;
              if ( *(_QWORD *)(v10 + 32) == a1 )
              {
                v17 = *(_QWORD *)(v10 + 224);
                v18 = *(_DWORD *)(v10 + 232);
              }
              else if ( a1 == *(_QWORD *)(v10 + 248) )
              {
                v17 = *(_QWORD *)(v10 + 240);
                v18 = *(_DWORD *)(v10 + 256);
              }
              else
              {
                v17 = 0LL;
                v18 = 0;
              }
              _InterlockedDecrement((volatile signed __int32 *)(v10 + 8));
              v19 = *DataBuffer;
              *DataBuffer = DataBuffer[1];
              DataBuffer[1] = v19;
              MessageIndication = UdpCreateMessageIndication(a1, v10, v17, v18, 0, i, DataBuffer, v6->DataLength, 0);
              v21 = *DataBuffer;
              *DataBuffer = v19;
              DataBuffer[1] = v21;
              *((_QWORD *)&v26 + 1) = MessageIndication;
              if ( MessageIndication )
              {
                v22 = *(_QWORD *)(v10 + 184);
                v23 = *(_QWORD *)(v10 + 192);
                LODWORD(v26) = 8;
                (*(void (__fastcall **)(__int64, __int128 *))(v22 + 8))(v23, &v26);
                if ( *((_QWORD *)&v26 + 1) )
                  UdpDeleteMessageIndication();
                NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(i + 8) + 8LL), 8u, 0);
                *(_DWORD *)(i + 48) -= 8;
              }
              else
              {
                NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(i + 8) + 8LL), 8u, 0);
                v24 = *(_QWORD *)(i + 8);
                *(_DWORD *)(i + 48) -= 8;
                *(_DWORD *)(v24 + 140) = -1073741801;
              }
            }
            else
            {
              _InterlockedDecrement((volatile signed __int32 *)(v10 + 8));
            }
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 16), 0xFFFFFFFF) == 1 )
          {
            v25 = (_QWORD *)(v10 + 200);
            if ( KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v25);
            }
            else
            {
              *v25 = 0LL;
              UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v10 + 200));
            }
          }
        }
        else
        {
          *(_DWORD *)(*(_QWORD *)(i + 8) + 140LL) = -1073741249;
        }
        continue;
      }
      v5 = *(_QWORD *)(i + 8);
    }
    *(_DWORD *)(v5 + 140) = -1073741250;
  }
}
