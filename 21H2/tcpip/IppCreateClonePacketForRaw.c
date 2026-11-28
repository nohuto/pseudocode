/*
 * XREFs of IppCreateClonePacketForRaw @ 0x1C0084828
 * Callers:
 *     IppReceiveHeaderBatch @ 0x1C004AAA0 (IppReceiveHeaderBatch.c)
 *     IppProcessDeliverList @ 0x1C004E6A0 (IppProcessDeliverList.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0041318 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C004223C (NetioRetreatNetBuffer.c)
 *     IppCreateClonePacket @ 0x1C0042278 (IppCreateClonePacket.c)
 *     IppCompleteAndFreePacketList @ 0x1C0088DE8 (IppCompleteAndFreePacketList.c)
 *     IppCopyNetBufferListInfo @ 0x1C009BE04 (IppCopyNetBufferListInfo.c)
 *     memmove @ 0x1C00AA780 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAF94 (McTemplateK0z_EtwWriteTransfer.c)
 *     McTemplateK0ppqq_EtwWriteTransfer @ 0x1C0168950 (McTemplateK0ppqq_EtwWriteTransfer.c)
 */

__int64 __fastcall IppCreateClonePacketForRaw(__int64 a1, __int64 a2, char a3)
{
  unsigned int v3; // ebx
  _BYTE *v7; // r12
  __int64 ClonePacket; // rdi
  int v10; // edx
  int v11; // r8d
  __int64 v12; // rcx
  unsigned __int8 v13; // r14
  int v14; // edx
  int v15; // r8d
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rbx
  __int64 v20; // rcx
  char *v21; // rax
  char *v22; // rbx
  __int16 v23; // ax
  __int64 v24; // rcx

  v3 = *(_DWORD *)(a1 + 48);
  if ( (char *)a2 == Ipv4Global )
  {
    v7 = *(_BYTE **)(a1 + 272);
    if ( v7 )
    {
      if ( (unsigned __int8)(v7[9] - 50) <= 1u )
      {
        v13 = 4 * (*v7 & 0xF);
        ClonePacket = IppCreateClonePacket(a1, a2);
        if ( ClonePacket )
        {
          if ( dword_1C01FFDA4 == 1 && byte_1C0207DE2 < 0 )
            McTemplateK0ppqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v14,
              v15,
              *(_QWORD *)(a1 + 8),
              *(_QWORD *)(ClonePacket + 8),
              *(_WORD *)(a1 + 104),
              *(_WORD *)(a2 + 28));
          v17 = *(_QWORD *)(ClonePacket + 8);
          *(_QWORD *)(ClonePacket + 72) = 0LL;
          if ( NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v17 + 8), v13, 0) >= 0 )
          {
            v19 = *(_QWORD *)(*(_QWORD *)(ClonePacket + 8) + 8LL);
            v20 = *(_QWORD *)(v19 + 8);
            if ( (*(_BYTE *)(v20 + 10) & 5) != 0 )
              v21 = *(char **)(v20 + 24);
            else
              v21 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v20, 0, MmCached, 0LL, 0, 0x40000000u);
            v22 = &v21[*(unsigned int *)(v19 + 16)];
            memmove(v22, v7, v13);
            v22[9] = *(_BYTE *)(a1 + 44);
            v23 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(ClonePacket + 8) + 8LL) + 24LL);
            *((_WORD *)v22 + 5) = 0;
            *((_WORD *)v22 + 1) = __ROR2__(v23, 8);
            v24 = *(_QWORD *)(ClonePacket + 8);
            *(_BYTE *)(ClonePacket + 177) &= ~0x80u;
            *(_QWORD *)(ClonePacket + 272) = v22;
            NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(v24 + 8), v13);
            *(_DWORD *)(ClonePacket + 48) = v13;
            if ( a3 )
            {
              IppCopyNetBufferListInfo(*(_QWORD *)(ClonePacket + 8), *(_QWORD *)(a1 + 8));
              IppCompleteAndFreePacketList(a1, 0LL);
            }
            return ClonePacket;
          }
          if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
            McTemplateK0z_EtwWriteTransfer(
              &MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v18,
              L"retreat IPv4 clone header (IPNG)");
          if ( a3 )
            IppCompleteAndFreePacketList(a1, 0LL);
          v16 = ClonePacket;
        }
        else
        {
          if ( !a3 )
            return 0LL;
          v16 = a1;
        }
        IppCompleteAndFreePacketList(v16, 0LL);
        return 0LL;
      }
    }
  }
  if ( a3 )
  {
    ClonePacket = a1;
    *(_QWORD *)(a1 + 72) = 0LL;
    return ClonePacket;
  }
  NetioRetreatNetBufferList(*(_QWORD *)(a1 + 8), v3, 0LL);
  ClonePacket = IppCreateClonePacket(a1, a2);
  if ( dword_1C01FFDA4 == 1 && byte_1C0207DE2 < 0 )
    McTemplateK0ppqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      v10,
      v11,
      *(_QWORD *)(a1 + 8),
      *(_QWORD *)(ClonePacket + 8),
      *(_WORD *)(a1 + 104),
      *(_WORD *)(a2 + 28));
  NetioAdvanceNetBufferList(*(_QWORD *)(a1 + 8), v3);
  if ( ClonePacket )
  {
    v12 = *(_QWORD *)(ClonePacket + 8);
    *(_QWORD *)(ClonePacket + 72) = 0LL;
    NetioAdvanceNetBufferList(v12, v3);
    *(_DWORD *)(ClonePacket + 48) = v3;
    return ClonePacket;
  }
  return 0LL;
}
