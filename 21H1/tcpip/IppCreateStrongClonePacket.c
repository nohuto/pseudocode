/*
 * XREFs of IppCreateStrongClonePacket @ 0x1C002F57C
 * Callers:
 *     IppCreateLoopbackSplitList @ 0x1C002E5D4 (IppCreateLoopbackSplitList.c)
 *     IppCreateClonePacketForForwarding @ 0x1C01756E4 (IppCreateClonePacketForForwarding.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C002E720 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C002F650 (NetioRetreatNetBuffer.c)
 *     IppCreateClonePacket @ 0x1C002F68C (IppCreateClonePacket.c)
 *     IppCompleteAndFreePacketList @ 0x1C007ECD8 (IppCompleteAndFreePacketList.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAFD4 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppCreateStrongClonePacket(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rbp
  __int64 ClonePacket; // rbx
  __int64 v7; // r9
  __int64 v8; // r9
  __int64 v9; // rdi
  __int64 v10; // r8
  __int64 v11; // rdi
  __int64 v12; // rcx
  char *v13; // rax
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(unsigned __int16 *)(a1 + 60);
  v4 = *(_QWORD *)(a1 + 8);
  v15 = 0LL;
  NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(v4 + 8), v2);
  ClonePacket = IppCreateClonePacket(a1, a2);
  NetioRetreatNetBuffer(*(_QWORD *)(v4 + 8), (unsigned int)v2, 0LL, v7);
  if ( !ClonePacket )
    return 0LL;
  v9 = *(_QWORD *)(ClonePacket + 8);
  if ( (int)NetioRetreatNetBuffer(*(_QWORD *)(v9 + 8), (unsigned int)v2, 0LL, v8) < 0 )
  {
    if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v10,
        L"retreat strong clone (IPNG)");
    IppCompleteAndFreePacketList(ClonePacket, 0LL);
    return 0LL;
  }
  v11 = *(_QWORD *)(v9 + 8);
  v12 = *(_QWORD *)(v11 + 8);
  if ( (*(_BYTE *)(v12 + 10) & 5) != 0 )
    v13 = *(char **)(v12 + 24);
  else
    v13 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v12, 0, MmCached, 0LL, 0, 0x40000000u);
  RtlCopyMdlToBuffer(
    *(_QWORD *)(*(_QWORD *)(v4 + 8) + 32LL),
    *(unsigned int *)(*(_QWORD *)(v4 + 8) + 40LL),
    &v13[*(unsigned int *)(v11 + 16)],
    v2,
    &v15);
  return ClonePacket;
}
