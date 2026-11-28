/*
 * XREFs of TcpRemoveTcbTuple @ 0x1C005116C
 * Callers:
 *     TcpCloseTcb @ 0x1C004E570 (TcpCloseTcb.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x1C00668E0 (TcpCloseTcbWorkQueueRoutine.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0049B20 (INETADDR_SETSOCKADDR.c)
 *     PplpLazyInitializeLookasideList @ 0x1C005C6B4 (PplpLazyInitializeLookasideList.c)
 *     SOCKADDR_SIZE @ 0x1C00877B0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x1C00FC628 (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 *     TcpFindConnectionTuple @ 0x1C0101EB8 (TcpFindConnectionTuple.c)
 */

PSLIST_ENTRY __fastcall TcpRemoveTcbTuple(__int64 a1, __int64 a2)
{
  __int16 v4; // bx
  __int64 v5; // r11
  __int64 ConnectionTuple; // rdi
  KIRQL v7; // bl
  ADDRESS_FAMILY v8; // cx
  ADDRESS_FAMILY *v9; // r11
  UCHAR v10; // al
  int v11; // r8d
  __int64 v12; // r10
  __int64 v13; // r11
  unsigned int v14; // r8d
  unsigned int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rbx
  _BYTE v20[80]; // [rsp+50h] [rbp-88h] BYREF
  _QWORD v21[2]; // [rsp+A0h] [rbp-38h] BYREF

  memset(v20, 0, sizeof(v20));
  v4 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
  INETADDR_SETSOCKADDR(v4, (__int64)&v20[52], *(__int128 **)(*(_QWORD *)(a1 + 24) + 16LL), 0, *(_WORD *)(a1 + 114));
  INETADDR_SETSOCKADDR(v4, (__int64)&v20[24], **(__int128 ***)(*(_QWORD *)v5 + 16LL), 0, *(_WORD *)(a1 + 112));
  ConnectionTuple = TcpFindConnectionTuple(a2, v20, *(_QWORD *)(a1 + 56));
  v7 = KfRaiseIrql(2u);
  if ( dword_1C01FED64 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
    && (byte_1C0206DA8 & 0x20) != 0 )
  {
    v21[1] = 0LL;
    v8 = *(_WORD *)(ConnectionTuple + 52);
    v21[0] = a1;
    SOCKADDR_SIZE(v8);
    v10 = SOCKADDR_SIZE(*v9);
    McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_REMOVE_CONNECTION_TUPLE,
      (unsigned int)v21,
      a1,
      v10,
      v13,
      v11,
      v12,
      0,
      0);
  }
  KeLowerIrql(v7);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a2 + 24), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)ConnectionTuple, 0LL);
  v14 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v15 = *(_DWORD *)TcpConnectionTuplePool - 1;
  if ( v14 < *(_DWORD *)TcpConnectionTuplePool )
    v15 = v14;
  v16 = v15;
  v17 = *((_QWORD *)TcpConnectionTuplePool + 4);
  v18 = *(_QWORD *)(v17 + 8 * v16);
  if ( !*(_BYTE *)(v18 + 112) )
    PplpLazyInitializeLookasideList(TcpConnectionTuplePool, *(_QWORD *)(v17 + 8 * v16));
  ++*(_DWORD *)(v18 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v18) < *(_WORD *)(v18 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v18, (PSLIST_ENTRY)ConnectionTuple);
  ++*(_DWORD *)(v18 + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(__int64, __int64))(v18 + 56))(ConnectionTuple, v18);
}
