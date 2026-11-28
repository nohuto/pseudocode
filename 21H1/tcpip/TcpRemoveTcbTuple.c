/*
 * XREFs of TcpRemoveTcbTuple @ 0x1C0104F60
 * Callers:
 *     TcpLastAckToClosedStateTcb @ 0x1C01041E4 (TcpLastAckToClosedStateTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C010636C (TcpShutdownLoopbackTcb.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C00071AC (INETADDR_SETSOCKADDR.c)
 *     PplpLazyInitializeLookasideList @ 0x1C006B3E4 (PplpLazyInitializeLookasideList.c)
 *     InetGetCompartmentContext @ 0x1C007EA90 (InetGetCompartmentContext.c)
 *     SOCKADDR_SIZE @ 0x1C007EBF0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x1C00FDD88 (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 *     TcpFindConnectionTuple @ 0x1C01035E8 (TcpFindConnectionTuple.c)
 */

__int16 __fastcall TcpRemoveTcbTuple(__int64 a1, __int64 a2)
{
  __int64 CompartmentContext; // rax
  __int16 v5; // di
  unsigned __int16 v6; // dx
  int v7; // eax
  unsigned __int16 v8; // cx
  __int16 v9; // bx
  __int64 v10; // r11
  __int64 ConnectionTuple; // rdi
  KIRQL v12; // bl
  ADDRESS_FAMILY v13; // cx
  ADDRESS_FAMILY *v14; // r11
  int v15; // r8d
  __int64 v16; // r10
  __int64 v17; // r11
  unsigned int v18; // r8d
  unsigned int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rbx
  __int64 v24; // [rsp+20h] [rbp-C8h]
  __int16 v25[40]; // [rsp+50h] [rbp-98h] BYREF
  GUID v26; // [rsp+A0h] [rbp-48h] BYREF

  memset(v25, 0, sizeof(v25));
  CompartmentContext = InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, **(_DWORD **)(a1 + 984));
  v5 = *(_WORD *)(a1 + 112);
  v6 = __ROR2__(v5, 8);
  v7 = *(_DWORD *)(*(_QWORD *)CompartmentContext + 148LL);
  v8 = __ROR2__(v7, 8);
  if ( v8 )
  {
    if ( v6 >= v8 )
    {
      LOWORD(v7) = v8 + HIWORD(v7) - 1;
      if ( v6 <= (unsigned __int16)v7 )
      {
        v9 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
        INETADDR_SETSOCKADDR(
          v9,
          (__int64)&v25[26],
          *(__int128 **)(*(_QWORD *)(a1 + 24) + 16LL),
          0,
          *(_WORD *)(a1 + 114));
        INETADDR_SETSOCKADDR(v9, (__int64)&v25[12], **(__int128 ***)(*(_QWORD *)v10 + 16LL), 0, v5);
        ConnectionTuple = TcpFindConnectionTuple(a2, v25, *(_QWORD *)(a1 + 56));
        v12 = KfRaiseIrql(2u);
        if ( dword_1C01FECA4 == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
          && (byte_1C0206C48 & 0x20) != 0 )
        {
          *(_QWORD *)v26.Data4 = 0LL;
          v13 = *(_WORD *)(ConnectionTuple + 52);
          *(_QWORD *)&v26.Data1 = a1;
          SOCKADDR_SIZE(v13);
          LODWORD(v24) = SOCKADDR_SIZE(*v14);
          McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_REMOVE_CONNECTION_TUPLE,
            &v26,
            a1,
            v24,
            v17,
            v15,
            v16,
            0,
            0);
        }
        KeLowerIrql(v12);
        RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a2 + 24), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)ConnectionTuple, 0LL);
        v18 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
        v19 = *(_DWORD *)TcpConnectionTuplePool - 1;
        if ( v18 < *(_DWORD *)TcpConnectionTuplePool )
          v19 = v18;
        v20 = v19;
        v21 = *((_QWORD *)TcpConnectionTuplePool + 4);
        v22 = *(_QWORD *)(v21 + 8 * v20);
        if ( !*(_BYTE *)(v22 + 112) )
          PplpLazyInitializeLookasideList((__int64)TcpConnectionTuplePool, *(_QWORD *)(v21 + 8 * v20));
        ++*(_DWORD *)(v22 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v22) < *(_WORD *)(v22 + 16) )
        {
          LOWORD(v7) = (unsigned __int16)ExpInterlockedPushEntrySList((PSLIST_HEADER)v22, (PSLIST_ENTRY)ConnectionTuple);
        }
        else
        {
          ++*(_DWORD *)(v22 + 32);
          LOWORD(v7) = (*(__int64 (__fastcall **)(__int64, __int64))(v22 + 56))(ConnectionTuple, v22);
        }
      }
    }
  }
  return v7;
}
