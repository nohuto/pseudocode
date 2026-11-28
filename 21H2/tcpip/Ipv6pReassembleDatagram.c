/*
 * XREFs of Ipv6pReassembleDatagram @ 0x1C0199FFC
 * Callers:
 *     Ipv6pReceiveFragment @ 0x1C019A778 (Ipv6pReceiveFragment.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C004223C (NetioRetreatNetBuffer.c)
 *     IppCopyPacket @ 0x1C0042300 (IppCopyPacket.c)
 *     IppReceiveHeaderBatch @ 0x1C004AAA0 (IppReceiveHeaderBatch.c)
 *     IppCompleteAndFreePacketList @ 0x1C0088DE8 (IppCompleteAndFreePacketList.c)
 *     memmove @ 0x1C00AA780 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAF94 (McTemplateK0z_EtwWriteTransfer.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x1C0101BA0 (McTemplateK0qq_EtwWriteTransfer.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C0146830 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     IppDeleteFromReassemblySet @ 0x1C01773D4 (IppDeleteFromReassemblySet.c)
 *     IppReassembleEcnField @ 0x1C017871C (IppReassembleEcnField.c)
 *     IppRemoveFromReassemblySet @ 0x1C0178ED0 (IppRemoveFromReassemblySet.c)
 *     IPsecSetSecurityCtxtOnReassembledPkt @ 0x1C017FA38 (IPsecSetSecurityCtxtOnReassembledPkt.c)
 */

void __fastcall Ipv6pReassembleDatagram(__int64 a1, __int64 a2, KIRQL a3)
{
  int v3; // r9d
  KIRQL v5; // si
  __int64 v6; // r12
  __int64 v7; // r15
  __int64 LockArray_high; // r8
  __int64 v9; // r13
  __int64 v10; // rbp
  __int64 v11; // rax
  __int64 v12; // r14
  __int64 v13; // r8
  __int64 v14; // r13
  __int64 v15; // rsi
  int v16; // eax
  __int64 *i; // r15
  int v18; // eax
  struct _IO_WORKITEM **PoolWithTagPriority; // rax
  struct _IO_WORKITEM **v20; // rbx
  _DEVICE_OBJECT *v21; // rcx
  struct _IO_WORKITEM *WorkItem; // rax
  __int64 v23; // rcx
  __int64 v24; // [rsp+20h] [rbp-68h]
  __int64 v25; // [rsp+20h] [rbp-68h]
  __int64 v26; // [rsp+38h] [rbp-50h]
  _QWORD *v27[9]; // [rsp+40h] [rbp-48h] BYREF
  ULONG BytesNeeded; // [rsp+98h] [rbp+10h]
  _OWORD *BytesNeededa; // [rsp+98h] [rbp+10h]
  unsigned int v32; // [rsp+A8h] [rbp+20h]

  v3 = *(unsigned __int16 *)(a2 + 136);
  v5 = a3;
  v32 = v3 + *(_DWORD *)(a2 + 140);
  BytesNeeded = v3 + 40;
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL);
  v7 = *(_QWORD *)(*(_QWORD *)v6 + 40LL);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v9 = *(_QWORD *)(*(_QWORD *)(v6 + 904) + 8 * LockArray_high);
  v10 = *(_QWORD *)(v7 + 20320) + 192 * LockArray_high;
  v26 = v9;
  if ( v32 > 0xFFFF )
  {
    if ( (byte_1C0207DEC & 0x40) != 0 && dword_1C01FFDA4 == 1 )
    {
      LODWORD(v24) = 23;
      McTemplateK0qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_REASSEMBLY_FAILURE_PKT_LEN,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(v6 + 8),
        v24);
    }
    goto LABEL_6;
  }
  if ( *(unsigned __int16 *)(a2 + 188) <= (unsigned int)(v3 + 40) )
  {
    v11 = NetioAllocateAndReferenceNetBufferAndNetBufferList(IppReassemblyNetBufferListsComplete, a2, 0LL, 0LL, 0, 0);
    v12 = v11;
    if ( v11 )
    {
      v14 = *(_QWORD *)(v11 + 8);
      if ( NetioRetreatNetBuffer((struct _NET_BUFFER *)v14, BytesNeeded, 0) >= 0 )
      {
        BytesNeededa = NdisGetDataBuffer((PNET_BUFFER)v14, BytesNeeded, 0LL, 1u, 0);
        v15 = IppCopyPacket(v7, (__int128 **)a1);
        if ( v15 )
        {
          *(_WORD *)(a2 + 148) = __ROR2__(v32, 8);
          *BytesNeededa = *(_OWORD *)(a2 + 144);
          BytesNeededa[1] = *(_OWORD *)(a2 + 160);
          *((_QWORD *)BytesNeededa + 4) = *(_QWORD *)(a2 + 176);
          memmove((char *)BytesNeededa + 40, *(const void **)(a2 + 128), *(unsigned __int16 *)(a2 + 136));
          *((_BYTE *)BytesNeededa + *(unsigned __int16 *)(a2 + 188)) = *(_BYTE *)(a2 + 190);
          v16 = IppReassembleEcnField(a2);
          *(_DWORD *)(a2 + 144) |= v16 << 12;
          *(_DWORD *)(v14 + 92) ^= (*(_DWORD *)(v14 + 92) ^ v16) & 3;
          *(_DWORD *)(v15 + 308) = *(_DWORD *)(a2 + 216);
          LOBYTE(v16) = *(_BYTE *)(a2 + 220);
          *(_BYTE *)(v15 + 176) |= 8u;
          *(_BYTE *)(v15 + 304) = v16;
          *(_DWORD *)(v15 + 316) = *(_DWORD *)(a2 + 224);
          *(_QWORD *)(v15 + 8) = v12;
          *(_QWORD *)(v15 + 272) = BytesNeededa;
          if ( *(_QWORD *)(v15 + 240) != v15 + 224 )
            *(_QWORD *)(v15 + 240) = (char *)BytesNeededa + 24;
          *(_QWORD *)(v15 + 256) = (char *)BytesNeededa + 8;
          IppRemoveFromReassemblySet((PKSPIN_LOCK)(v7 + 22408), a2, a3);
          for ( i = *(__int64 **)(a2 + 96); i; i = (__int64 *)*i )
            NetioExpandNetBuffer(v14, i + 2, *((unsigned int *)i + 14));
          if ( *(_DWORD *)(v14 + 24) <= v32 + 40 )
          {
            v9 = v26;
            ++*(_DWORD *)(v26 + 4);
            ++*(_DWORD *)(v10 + 136);
            v18 = IPsecSetSecurityCtxtOnReassembledPkt((_QWORD *)(a2 + 192), v12);
            if ( v18 >= 0 )
            {
              if ( (int)WfpTransferReassemblyContextUponCompletion(*(_QWORD *)(a2 + 208), v12) < 0
                && (byte_1C0207DEC & 0x20) != 0
                && dword_1C01FFDA4 == 1 )
              {
                McTemplateK0qqq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCPIP_IP_REASSEMBLY_WFP,
                  &MICROSOFT_TCPIP_PROVIDER,
                  0,
                  *(_DWORD *)(v6 + 8),
                  23);
              }
              *(_QWORD *)(v12 + 272) = *(unsigned int *)(a2 + 200);
              if ( (*(_BYTE *)(a1 + 176) & 8) == 0 )
              {
                v23 = *(_QWORD *)(v15 + 192);
                v27[0] = (_QWORD *)v15;
                v27[1] = (_QWORD *)v15;
                IppReceiveHeaderBatch(*(_QWORD *)(v23 + 40), v27);
                return;
              }
              PoolWithTagPriority = (struct _IO_WORKITEM **)ExAllocatePoolWithTagPriority(
                                                              (POOL_TYPE)512,
                                                              0x10uLL,
                                                              0x69777049u,
                                                              LowPoolPriority);
              v20 = PoolWithTagPriority;
              if ( PoolWithTagPriority )
              {
                v21 = (_DEVICE_OBJECT *)IppDeviceObject;
                PoolWithTagPriority[1] = (struct _IO_WORKITEM *)v15;
                WorkItem = IoAllocateWorkItem(v21);
                *v20 = WorkItem;
                if ( WorkItem )
                {
                  IoQueueWorkItem(WorkItem, (PIO_WORKITEM_ROUTINE)IppReassembledReceive, DelayedWorkQueue, v20);
                  return;
                }
                IppCompleteAndFreePacketList(v15, 0);
                ExFreePoolWithTag(v20, 0);
              }
              else
              {
                IppCompleteAndFreePacketList(v15, 0);
              }
              goto LABEL_39;
            }
            if ( (byte_1C0207DEC & 0x40) != 0 && dword_1C01FFDA4 == 1 )
              McTemplateK0qqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_IP_REASSEMBLY_FAILURE_IPSEC,
                &MICROSOFT_TCPIP_PROVIDER,
                *(_DWORD *)(v6 + 8),
                23,
                v18);
          }
          else
          {
            if ( (byte_1C0207DEC & 0x40) != 0 && dword_1C01FFDA4 == 1 )
            {
              LODWORD(v25) = 23;
              McTemplateK0qq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_IP_REASSEMBLY_FAILURE_PKT_LEN,
                &MICROSOFT_TCPIP_PROVIDER,
                *(_DWORD *)(v6 + 8),
                v25);
            }
            v9 = v26;
          }
          IppCompleteAndFreePacketList(v15, 0);
          goto LABEL_42;
        }
        v5 = a3;
      }
      IppRemoveFromReassemblySet((PKSPIN_LOCK)(v7 + 22408), a2, v5);
      NetioDereferenceNetBufferList(v12, 0LL);
      v9 = v26;
    }
    else
    {
      IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 22408), (_DWORD *)a2);
    }
LABEL_39:
    if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v13,
        L"IPv6 reassembly structures (IPNG)");
    goto LABEL_42;
  }
LABEL_6:
  IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 22408), (_DWORD *)a2);
LABEL_42:
  ++*(_DWORD *)(v9 + 8);
  ++*(_DWORD *)(v10 + 140);
}
