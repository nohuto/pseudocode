/*
 * XREFs of TcpCreateAndConnectTcbCancelRoutine @ 0x1C0001108
 * Callers:
 *     TcpTlProviderCancel @ 0x1C00010E0 (TcpTlProviderCancel.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0046748 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C004784C (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpDereferenceTcb @ 0x1C0065560 (TcpDereferenceTcb.c)
 *     SOCKADDR_SIZE @ 0x1C00877B0 (SOCKADDR_SIZE.c)
 *     TcpAbortTcbDelivery @ 0x1C008790C (TcpAbortTcbDelivery.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0100398 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpCreateAndConnectTcbCancelRoutine(__int64 a1, __int64 a2)
{
  char *v4; // rbx
  KIRQL v5; // di
  _QWORD *v6; // rax
  __int64 v7; // rbp
  int v8; // eax
  KIRQL v9; // dl
  KSPIN_LOCK *v10; // rcx
  KIRQL v12; // al
  _QWORD *v13; // rcx
  KIRQL v14; // r15
  __int64 v15; // rdx
  _QWORD *v16; // r8
  _QWORD *v17; // rax
  __int64 v18; // rdx
  _QWORD *v19; // rcx
  ADDRESS_FAMILY v20; // r14
  __int64 v21; // rcx
  ADDRESS_FAMILY v22; // di
  int v23; // r8d
  __int64 v24; // rdx
  bool v25; // bl
  int v26; // eax
  __int64 v27; // r9
  __int64 v28; // rax
  __int64 v29; // rsi
  UCHAR v30; // al
  __int64 v31; // rdx
  int v32; // edi
  UCHAR v33; // al
  __int64 v34; // rdx
  TABLE_SEARCH_RESULT SearchResult; // [rsp+60h] [rbp-48h] BYREF
  PVOID NodeOrParent; // [rsp+68h] [rbp-40h] BYREF
  __int64 Buffer; // [rsp+70h] [rbp-38h] BYREF
  __int64 v38; // [rsp+78h] [rbp-30h] BYREF
  __int64 v39; // [rsp+80h] [rbp-28h]

  NodeOrParent = 0LL;
  SearchResult = TableEmptyTree;
  Buffer = a2;
  v4 = (char *)TcpCreateAndConnectTcbCancelQueue + 120 * (unsigned int)a2;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v4);
  v6 = RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(v4 + 16), &Buffer, &NodeOrParent, &SearchResult);
  NodeOrParent = v6;
  if ( !v6 || *v6 != a2 || (v7 = v6[1], *(_QWORD *)(v7 + 8) != a1) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v4, v5);
    return 0LL;
  }
  _InterlockedAdd((volatile signed __int32 *)(v7 + 104), 1u);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v4);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v7);
  if ( (*(_BYTE *)(v7 + 120) & 1) != 0 )
  {
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v4);
    if ( !*(_BYTE *)(v7 + 564) )
    {
      *(_BYTE *)(v7 + 565) = 1;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v4);
      KeReleaseSpinLock((PKSPIN_LOCK)v7, v5);
      v12 = KeAcquireSpinLockRaiseToDpc(&TcpCreateAndConnectTcbRateLimitSpinLock);
      v13 = (_QWORD *)(v7 + 88);
      v14 = v12;
      v15 = *(_QWORD *)(v7 + 88);
      if ( v15 != v7 + 88 )
      {
        if ( *(_QWORD **)(v15 + 8) != v13 )
          goto LABEL_26;
        v16 = *(_QWORD **)(v7 + 96);
        if ( (_QWORD *)*v16 != v13
          || (*v16 = v15,
              v17 = (_QWORD *)(v7 + 176),
              *(_QWORD *)(v15 + 8) = v16,
              *(_QWORD *)(v7 + 96) = v7 + 88,
              *v13 = v13,
              v18 = *(_QWORD *)(v7 + 176),
              *(_QWORD *)(v18 + 8) != v7 + 176)
          || (v19 = *(_QWORD **)(v7 + 184), (_QWORD *)*v19 != v17) )
        {
LABEL_26:
          __fastfail(3u);
        }
        *v19 = v18;
        *(_QWORD *)(v18 + 8) = v19;
        *(_QWORD *)(v7 + 184) = v7 + 176;
        *v17 = v17;
        --DWORD2(SecurityRod);
        if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 690) & 0x200) != 0) )
        {
          v39 = 0LL;
          if ( Microsoft_Windows_TCPIPEnableBits < 0 )
          {
            v20 = 23;
            v21 = *(_QWORD *)(v7 + 16);
            v22 = 23;
            v23 = *(_DWORD *)(v7 + 116) & 0x10;
            if ( !v23 )
            {
              v22 = *(_WORD *)(v21 + 24);
              v21 = *(_QWORD *)(v7 + 16);
              v20 = *(_WORD *)(v21 + 24);
            }
            v24 = *(_QWORD *)(v7 + 24);
            v25 = v23 != 0;
            v26 = *(_DWORD *)(v24 + 8);
            v27 = *(_QWORD *)(v24 + 16);
            LOBYTE(v24) = v23 != 0;
            v28 = InetFormatSockAddrAtDispatchLevel(
                    *(unsigned __int16 *)(v21 + 24),
                    v24,
                    1,
                    v27,
                    v26,
                    *(_WORD *)(v7 + 114));
            v39 = 0LL;
            v29 = v28;
            v38 = v7;
            v30 = SOCKADDR_SIZE(v22);
            LOBYTE(v31) = v25;
            v32 = v30;
            InetFormatLocalSockAddrAtDispatchLevel(
              *(_QWORD *)(v7 + 16),
              v31,
              **(_QWORD **)(v7 + 24),
              *(unsigned __int16 *)(v7 + 112));
            v33 = SOCKADDR_SIZE(v20);
            McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_CONNECT_TCB_RATE_LIMIT_CANCEL,
              (unsigned int)&v38,
              v33,
              v34,
              v32,
              v29,
              0,
              0,
              0,
              v7,
              0);
          }
        }
        NetioInsertWorkQueue(&TcpCreateAndConnectTcbRateLimitWorkQueue, v7 + 584);
      }
      v9 = v14;
      v10 = &TcpCreateAndConnectTcbRateLimitSpinLock;
      goto LABEL_10;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v4);
  }
  v8 = *(_DWORD *)(v7 + 116);
  if ( (v8 & 4) != 0 )
  {
    *(_DWORD *)(v7 + 116) = v8 | 0x400;
    TcpAbortTcbDelivery((PKSPIN_LOCK)v7);
  }
  v9 = v5;
  v10 = (KSPIN_LOCK *)v7;
LABEL_10:
  KeReleaseSpinLock(v10, v9);
  TcpDereferenceTcb(v7);
  return 0LL;
}
