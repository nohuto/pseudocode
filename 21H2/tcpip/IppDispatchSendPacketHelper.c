/*
 * XREFs of IppDispatchSendPacketHelper @ 0x1C0049C7C
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C00496E0 (IppPacketizeDatagrams.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C00332F8 (IppDereferenceNeighbor.c)
 *     IppFindNeighborUnderNSLock @ 0x1C0034DBC (IppFindNeighborUnderNSLock.c)
 *     IppCreateLoopbackSplitList @ 0x1C00411CC (IppCreateLoopbackSplitList.c)
 *     IppCreateClonePacket @ 0x1C0042278 (IppCreateClonePacket.c)
 *     IppFragmentPackets @ 0x1C004A5E0 (IppFragmentPackets.c)
 *     IppLoopbackEnqueue @ 0x1C004BD00 (IppLoopbackEnqueue.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C007F1A4 (IppCreateAndInitializeNeighbor.c)
 *     CarAcquireCacheAwareReference @ 0x1C00860E8 (CarAcquireCacheAwareReference.c)
 *     IppForwardPackets @ 0x1C0088248 (IppForwardPackets.c)
 *     IppCompleteAndFreePacketList @ 0x1C0088DE8 (IppCompleteAndFreePacketList.c)
 *     IppDereferenceRoute @ 0x1C00A3860 (IppDereferenceRoute.c)
 *     IppSetNdisChecksumForLoopbackPacket @ 0x1C00A5950 (IppSetNdisChecksumForLoopbackPacket.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAF94 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppCreateSubInterfaceSplitList @ 0x1C015ECAC (IppCreateSubInterfaceSplitList.c)
 *     IppDiscardSendPackets @ 0x1C015EF58 (IppDiscardSendPackets.c)
 *     IppLbLogAndDropPackets @ 0x1C016C920 (IppLbLogAndDropPackets.c)
 *     IppForwardMulticastPackets @ 0x1C0175CAC (IppForwardMulticastPackets.c)
 */

__int64 __fastcall IppDispatchSendPacketHelper(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // r15
  __int64 v4; // rdi
  __int64 v6; // r14
  char v7; // r13
  _LIST_ENTRY **NeighborUnderNSLock; // r12
  _LIST_ENTRY *v9; // r12
  __int64 v10; // rdx
  __int64 result; // rax
  unsigned int v12; // ebx
  __int64 v13; // r8
  _QWORD *v14; // r15
  char v15; // r10
  bool v16; // r13
  __int64 v17; // rbx
  _QWORD *v18; // r12
  __int64 v19; // rax
  __int64 v20; // r8
  __int64 v21; // rdx
  unsigned __int64 v22; // r11
  _OWORD *v23; // rcx
  _OWORD *v24; // rax
  __int128 v25; // xmm1
  char v26; // al
  char v27; // cl
  __int64 v28; // rax
  int v29; // ebx
  const void **v30; // rax
  const void *v31; // r12
  __int64 v32; // r8
  char v33; // al
  _QWORD *v34; // r14
  _QWORD *v35; // rbx
  __int64 ClonePacket; // rax
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // r10
  _DWORD *v40; // rcx
  __int64 v41; // rbx
  bool v42; // zf
  _DWORD *v43; // rcx
  unsigned int v44; // edx
  __int64 v45; // rax
  _DWORD *v46; // rcx
  void *v47; // rcx
  int v48; // r8d
  char v49; // r9
  KIRQL v50; // bl
  __int64 v51; // r8
  __int64 v52; // rdx
  __int128 v53; // [rsp+40h] [rbp-29h] BYREF
  _QWORD v54[2]; // [rsp+50h] [rbp-19h] BYREF
  __int128 v55; // [rsp+60h] [rbp-9h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp+7h] BYREF
  char v57; // [rsp+D8h] [rbp+6Fh]
  __int64 v58; // [rsp+D8h] [rbp+6Fh]
  int v59; // [rsp+E0h] [rbp+77h] BYREF
  const void *v60; // [rsp+E8h] [rbp+7Fh]

  v2 = *(_QWORD *)(a2 + 216);
  v3 = *(_QWORD *)(a2 + 208);
  v59 = 0;
  v53 = 0LL;
  v4 = a2;
  v55 = 0LL;
  v6 = *(_QWORD *)(v2 + 8);
  v7 = 1;
  if ( *(_DWORD *)v3 == 1701736521 )
  {
    NeighborUnderNSLock = (_LIST_ENTRY **)v3;
    if ( *(_DWORD *)(v3 + 36) == 3 && *(int *)(a1 + 19688) < 1 )
      return IppDiscardSendPackets(a1, a2, 129, 1, 1, 0);
    goto LABEL_3;
  }
  if ( *(_DWORD *)v3 != 1634496585 )
    goto LABEL_7;
  v12 = *(_DWORD *)(v3 + 24);
  if ( v12 - 3 <= 1 )
  {
    if ( v12 == 3 && *(int *)(a1 + 19688) < 1 )
      return IppDiscardSendPackets(a1, a2, 129, 1, 1, 0);
    v30 = *(const void ***)(v3 + 16);
    memset(&LockHandle, 0, sizeof(LockHandle));
    v31 = *v30;
    v60 = *v30;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 296), &LockHandle);
    while ( *(_DWORD *)(v6 + 304) )
      ;
    if ( v12 == 2 )
      v12 = 1;
    NeighborUnderNSLock = IppFindNeighborUnderNSLock(v6, 0LL, v31);
    if ( !NeighborUnderNSLock )
      NeighborUnderNSLock = (_LIST_ENTRY **)IppCreateAndInitializeNeighbor(v6, 0LL, v60, v12);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( NeighborUnderNSLock )
    {
      if ( *(_QWORD *)(v3 + 8) == v6 )
      {
        IppCreateLoopbackSplitList(v4, 1, a1, &v53);
        if ( (_QWORD)v53 )
        {
          v7 = 0;
          LOBYTE(v32) = 1;
          IppLoopbackEnqueue(&v53, a1, v32);
        }
        else
        {
          v7 = 1;
        }
      }
      else
      {
        v7 = 1;
      }
      v33 = *(_BYTE *)(v4 + 176);
      if ( (v33 & 0x20) != 0 )
      {
        v41 = *(_QWORD *)(v4 + 200);
        v42 = *(_DWORD *)(v41 + 80) == 0;
        *(_DWORD *)(v41 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( v42 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v41 + 80), 0xFFFFFFFF) == 1 )
        {
          v43 = *(_DWORD **)(v41 + 160);
          if ( v43 )
          {
            v44 = *(_DWORD *)(v41 + 152);
            if ( v44 )
            {
              v45 = *(_QWORD *)(v41 + 160);
              if ( !*(_BYTE *)(v41 + 72) && !v43[29] && v44 > v43[30] )
              {
                --v43[33];
                v45 = *(_QWORD *)(v41 + 160);
              }
              --*(_DWORD *)(v45 + 124);
              v43 = *(_DWORD **)(v41 + 160);
            }
            IppDereferenceRoute(v43);
            *(_QWORD *)(v41 + 160) = 0LL;
          }
          v46 = *(_DWORD **)(v41 + 168);
          if ( v46 )
          {
            if ( *v46 == 1634496585 )
            {
              IppDereferenceLocalAddress((__int64)v46);
            }
            else if ( *v46 == 1701736521 )
            {
              IppDereferenceNeighbor((__int64)v46);
            }
            *(_QWORD *)(v41 + 168) = 0LL;
          }
          if ( *(_QWORD *)v41 )
            IppDereferenceLocalAddress(*(_QWORD *)v41);
          v47 = *(void **)(v41 + 176);
          if ( v47 )
            ExFreePoolWithTag(v47, 0x676E7049u);
          FsbFree(v41);
        }
        *(_BYTE *)(v4 + 176) &= ~0x20u;
        v33 = *(_BYTE *)(v4 + 176);
      }
      *(_QWORD *)(v4 + 200) = 0LL;
      if ( v33 < 0 )
      {
        v40 = *(_DWORD **)(v4 + 208);
        if ( *v40 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v40);
        }
        else if ( *v40 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v40);
        }
      }
      *(_BYTE *)(v4 + 176) |= 0x80u;
      *(_QWORD *)(v4 + 208) = NeighborUnderNSLock;
LABEL_3:
      v9 = NeighborUnderNSLock[1];
      if ( v9 == (_LIST_ENTRY *)v6 )
      {
        if ( *(_BYTE *)(*(unsigned __int16 *)(a1 + 44) + *(_QWORD *)(v4 + 272)) )
        {
LABEL_5:
          if ( (*(_BYTE *)(v6 + 410) & 8) != 0 && *(_DWORD *)(v4 + 248) == 3 )
          {
            v54[0] = 0LL;
            v54[1] = v54;
            v50 = KfRaiseIrql(2u);
            IppForwardMulticastPackets(v6, v4, v54);
            KeLowerIrql(v50);
            if ( v54[0] )
              IppFragmentPackets(a1, v54[0]);
          }
          if ( LODWORD(v9[2].Blink) > 1 && (unsigned int)(*(_DWORD *)(v4 + 248) - 3) <= 1 )
          {
            IppCreateSubInterfaceSplitList(a1, v4, &v55);
            v10 = v55;
            return IppFragmentPackets(a1, v10);
          }
LABEL_7:
          v10 = v4;
          return IppFragmentPackets(a1, v10);
        }
        v48 = 128;
        goto LABEL_100;
      }
      if ( (unsigned __int8)IppForwardPackets(a1, v6, (_DWORD)v9, v4, v3, 0, 0, (__int64)&v59) )
        goto LABEL_5;
      v48 = v59;
      if ( v59 != 257 )
      {
LABEL_100:
        v49 = v7;
        return IppDiscardSendPackets(a1, v4, v48, v49, 1, 0);
      }
      return IppCompleteAndFreePacketList(v4, 0LL);
    }
  }
  v13 = *(_QWORD *)(v3 + 8);
  if ( v13 != v6 && !(unsigned __int8)IppForwardPackets(a1, v6, v13, v4, v3, 0, 0, (__int64)&v59) )
  {
    v48 = v59;
    if ( v59 != 257 )
    {
      v49 = 1;
      return IppDiscardSendPackets(a1, v4, v48, v49, 1, 0);
    }
    return IppCompleteAndFreePacketList(v4, 0LL);
  }
  v14 = *(_QWORD **)(v4 + 8);
  v15 = 0;
  *((_QWORD *)&v53 + 1) = &v53;
  v16 = 0;
  v57 = 0;
  v17 = v14[18];
  if ( (v17 & 4) != 0 )
  {
    v15 = 1;
    v57 = 1;
  }
  else
  {
    v16 = (v17 & 8) != 0;
  }
  if ( v14[40] )
  {
    v51 = 266LL;
  }
  else
  {
    if ( (v15 || v16) && *(_DWORD *)(v4 + 248) == 1 )
      *(_BYTE *)(v4 + 178) |= 8u;
    v18 = (_QWORD *)v14[1];
    if ( *v18 )
    {
      v34 = (_QWORD *)v14[1];
      if ( v18 )
      {
        while ( 1 )
        {
          v35 = (_QWORD *)*v34;
          *v34 = 0LL;
          v14[1] = v34;
          ClonePacket = IppCreateClonePacket(v4, a1);
          *v34 = v35;
          v14[1] = v18;
          if ( !ClonePacket )
            break;
          LOBYTE(v38) = v16;
          LOBYTE(v37) = v57;
          IppSetNdisChecksumForLoopbackPacket(
            *(_QWORD *)(ClonePacket + 8),
            v37,
            v38,
            *(_QWORD *)(*(_QWORD *)(ClonePacket + 8) + 144LL));
          *(_OWORD *)(v39 + 16) = 0LL;
          **((_QWORD **)&v53 + 1) = v39;
          *((_QWORD *)&v53 + 1) = v39;
          v34 = (_QWORD *)*v34;
          if ( !v34 )
            goto LABEL_66;
        }
        if ( (_QWORD)v53 )
        {
          IppLbLogAndDropPackets(a1, v53, 264LL, 0LL);
          *(_QWORD *)&v53 = 0LL;
          *((_QWORD *)&v53 + 1) = &v53;
        }
      }
LABEL_66:
      result = IppCompleteAndFreePacketList(v4, 0LL);
      goto LABEL_44;
    }
    if ( (*(_BYTE *)(v4 + 177) & 1) != 0 )
    {
      v22 = 2LL;
      goto LABEL_28;
    }
    v19 = FsbAllocate(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 192) + 40LL) + 20216LL));
    v21 = v19;
    if ( v19 )
    {
      v22 = 2LL;
      v23 = (_OWORD *)v19;
      v13 = 2LL;
      v24 = (_OWORD *)v4;
      do
      {
        *v23 = *v24;
        v23[1] = v24[1];
        v23[2] = v24[2];
        v23[3] = v24[3];
        v23[4] = v24[4];
        v23[5] = v24[5];
        v23[6] = v24[6];
        v23 += 8;
        v25 = v24[7];
        v24 += 8;
        *(v23 - 1) = v25;
        --v13;
      }
      while ( v13 );
      *v23 = *v24;
      v23[1] = v24[1];
      v23[2] = v24[2];
      v23[3] = v24[3];
      *((_QWORD *)v23 + 8) = *((_QWORD *)v24 + 8);
      if ( *(_QWORD *)(v4 + 240) == v4 + 224 )
        *(_QWORD *)(v21 + 240) = v21 + 224;
      *(_BYTE *)(v21 + 177) |= 1u;
      v4 = v21;
      *(_QWORD *)v21 = 0LL;
      v15 = v57;
LABEL_28:
      v26 = *(_BYTE *)(v4 + 176);
      if ( (v26 & 0x10) != 0 )
      {
        v13 = *(_QWORD *)(v4 + 200);
        if ( v13 )
        {
          if ( (v26 & 0x20) == 0 )
          {
            _InterlockedAdd((volatile signed __int32 *)(v13 + 80), 1u);
            *(_DWORD *)(v13 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            *(_BYTE *)(v4 + 176) |= 0x20u;
            v26 = *(_BYTE *)(v4 + 176);
          }
          v27 = v26;
LABEL_33:
          v28 = *(_QWORD *)(v4 + 208);
          if ( v28 && v27 >= 0 )
          {
            if ( *(_DWORD *)v28 == 1634496585 )
            {
              v13 = *(_QWORD *)(v28 + 32);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v13
                                                + (unsigned int)(*(_DWORD *)(v13 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v13 + 20)))),
                      v22) & 1) != 0 )
                _InterlockedExchangeAdd64((volatile signed __int64 *)(v13 + 24), v22);
            }
            else if ( *(_DWORD *)v28 == 1701736521 )
            {
              _InterlockedAdd((volatile signed __int32 *)(v28 + 4), 1u);
            }
            *(_BYTE *)(v4 + 176) |= 0x80u;
          }
          HIDWORD(v58) = HIDWORD(v17);
          if ( v15 )
          {
            v29 = v17 & 0xFFFFFEF0 | 0x108;
          }
          else
          {
            if ( !v16 )
            {
LABEL_43:
              result = *((_QWORD *)&v53 + 1);
              **((_QWORD **)&v53 + 1) = v4;
              *((_QWORD *)&v53 + 1) = v4;
              goto LABEL_44;
            }
            v29 = v17 & 0xFFFFFEE4 | 0x110;
          }
          LODWORD(v58) = v29;
          v14[18] = v58;
          goto LABEL_43;
        }
        v13 = *(_QWORD *)(v4 + 216);
        v27 = *(_BYTE *)(v4 + 176);
        if ( !v13 || (v26 & 0x40) != 0 )
          goto LABEL_33;
        CarAcquireCacheAwareReference(*(_QWORD *)(v13 + 32), 1LL);
      }
      else
      {
        v52 = *(_QWORD *)(v4 + 216);
        v27 = *(_BYTE *)(v4 + 176);
        if ( !v52 || (v26 & 0x40) != 0 )
          goto LABEL_33;
        _InterlockedAdd((volatile signed __int32 *)(v52 + 4), 1u);
      }
      *(_BYTE *)(v4 + 176) |= 0x40u;
      v27 = *(_BYTE *)(v4 + 176);
      goto LABEL_33;
    }
    if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v20,
        L"control for pend packet (IPNG)");
    v51 = 264LL;
  }
  result = IppLbLogAndDropPackets(a1, v4, v51, 0LL);
LABEL_44:
  if ( (_QWORD)v53 )
  {
    LOBYTE(v13) = 1;
    return IppLoopbackEnqueue(&v53, a1, v13);
  }
  return result;
}
