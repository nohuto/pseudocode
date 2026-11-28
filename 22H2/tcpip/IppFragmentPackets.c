/*
 * XREFs of IppFragmentPackets @ 0x1C00397D0
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0030574 (Ipv6pHandleRouterAdvertisement.c)
 *     IppDispatchSendPacketHelper @ 0x1C0038E6C (IppDispatchSendPacketHelper.c)
 *     IppFlcReceivePacketsCore @ 0x1C003E3A0 (IppFlcReceivePacketsCore.c)
 *     IppHandleNeighborAdvertisement @ 0x1C00603E8 (IppHandleNeighborAdvertisement.c)
 *     IppHandleNeighborSolicitation @ 0x1C00625C0 (IppHandleNeighborSolicitation.c)
 *     IppDequeueForwardInjectedPacketsAtDpc @ 0x1C015D66C (IppDequeueForwardInjectedPacketsAtDpc.c)
 *     IppInspectInjectForward @ 0x1C015DE10 (IppInspectInjectForward.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0161050 (IppSetAllNeighborParametersHelper.c)
 *     IppBatchDpcSendWorker @ 0x1C0169F70 (IppBatchDpcSendWorker.c)
 *     IppIpsL3ForwardNbl @ 0x1C0170004 (IppIpsL3ForwardNbl.c)
 *     IppDispatchMfeQueuedPackets @ 0x1C01741D0 (IppDispatchMfeQueuedPackets.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C018E850 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pHandleRedirect @ 0x1C0192488 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0192748 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0022AA8 (IpSecGetSecurityContext.c)
 *     IppCreateLoopbackSplitList @ 0x1C00303E4 (IppCreateLoopbackSplitList.c)
 *     IppResolveNeighbor @ 0x1C0036510 (IppResolveNeighbor.c)
 *     IppFreePacket @ 0x1C003A860 (IppFreePacket.c)
 *     IppLoopbackEnqueue @ 0x1C003AEF0 (IppLoopbackEnqueue.c)
 *     IppDereferenceLocalAddress @ 0x1C005C760 (IppDereferenceLocalAddress.c)
 *     IppCompleteAndFreePacketList @ 0x1C0087898 (IppCompleteAndFreePacketList.c)
 *     IppCreateLocalAddress @ 0x1C008E84C (IppCreateLocalAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     IppDoesNeighborNeedResolution @ 0x1C015B654 (IppDoesNeighborNeedResolution.c)
 *     IppFreePacketList @ 0x1C0166254 (IppFreePacketList.c)
 *     IppGroupFragments @ 0x1C0175EA8 (IppGroupFragments.c)
 *     IPSecIsInboundContextTunnel @ 0x1C0249290 (IPSecIsInboundContextTunnel.c)
 */

char __fastcall IppFragmentPackets(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  __int64 v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // r15
  __int64 *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rsi
  __int64 v10; // rcx
  _DWORD *v11; // r8
  unsigned __int64 v12; // rcx
  char v13; // r14
  __int64 v14; // rax
  __int64 v15; // rcx
  _QWORD *v16; // rcx
  unsigned int v17; // r9d
  unsigned int v18; // r10d
  unsigned int v19; // r14d
  __int64 v20; // rdx
  __int64 *v21; // rax
  __int64 LockArray_high; // r8
  _QWORD *v23; // rdx
  _QWORD *v24; // rcx
  _QWORD *v25; // rcx
  _QWORD *v26; // rbx
  int v27; // r9d
  int v28; // r11d
  __int64 v29; // rax
  __int64 v30; // r8
  __int64 LocalAddress; // rax
  __int64 v32; // r15
  char v33; // r14
  __int64 v34; // r12
  char v35; // al
  __int64 SecurityContext; // rax
  _QWORD *v38; // [rsp+68h] [rbp-19h] BYREF
  _QWORD *v39; // [rsp+70h] [rbp-11h]
  __int64 v40; // [rsp+78h] [rbp-9h] BYREF
  __int64 *v41; // [rsp+80h] [rbp-1h]
  __int64 v42; // [rsp+88h] [rbp+7h] BYREF
  __int64 *v43; // [rsp+90h] [rbp+Fh]
  __int128 v44; // [rsp+98h] [rbp+17h] BYREF
  __int16 v45; // [rsp+E8h] [rbp+67h]
  _QWORD *v46; // [rsp+F0h] [rbp+6Fh]

  v2 = *(_QWORD *)(a1 + 16);
  v4 = 0LL;
  v5 = (__int64)a2;
  v44 = 0LL;
  LOWORD(v6) = *(_WORD *)(v2 + 6);
  v43 = &v42;
  v39 = &v38;
  v7 = &v40;
  v41 = &v40;
  v45 = v6;
  v42 = 0LL;
  v38 = 0LL;
  v40 = 0LL;
  if ( !a2 )
    return (char)v7;
  do
  {
    v46 = (_QWORD *)*a2;
    v8 = *(_QWORD *)(v5 + 192);
    *(_QWORD *)v5 = 0LL;
    if ( (*(_BYTE *)(v8 + 64) & 0x10) == 0
      || (*(_BYTE *)(v5 + 176) & 0x10) != 0
      || (*(_BYTE *)(v5 + 177) & 0x20) != 0
      || (LOBYTE(v7) = IppGroupFragments(a1), !(_BYTE)v7) )
    {
      v9 = *(_QWORD *)(*(_QWORD *)(v5 + 208) + 16LL);
      if ( (*(_BYTE *)(v5 + 176) & 0x10) != 0 )
      {
        v10 = *(_QWORD *)(v5 + 8);
        if ( (*(_DWORD *)(v10 + 136) & 0x400000) != 0 )
        {
          SecurityContext = IpSecGetSecurityContext(v10);
          if ( SecurityContext )
          {
            if ( (unsigned int)IPSecIsInboundContextTunnel(SecurityContext) )
            {
              v13 = 1;
              v6 = (unsigned __int16)v6;
              goto LABEL_9;
            }
          }
        }
      }
      v11 = *(_DWORD **)(v5 + 208);
      v12 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v11[16] == 5 )
      {
        if ( (unsigned int)(v12 - v11[8]) <= *(_DWORD *)(*(_QWORD *)(v9 + 8) + 452LL) )
          goto LABEL_7;
      }
      else if ( v11[16] == 6 )
      {
LABEL_7:
        v11[7] = v12;
LABEL_8:
        v6 = (unsigned __int16)v6;
        *(_QWORD *)(v5 + 16) = (unsigned __int16)v6 + *(_QWORD *)(v5 + 208) + 136LL;
        v13 = 0;
LABEL_9:
        (*(void (__fastcall **)(__int64, __int64))(a1 + 200))(v5, v9);
        v14 = *(_QWORD *)(v5 + 8);
        if ( v14 && *(int *)(v14 + 140) >= 0 )
        {
          if ( v13 )
          {
            if ( !(unsigned __int8)IppDoesNeighborNeedResolution(*(_QWORD *)(v5 + 208), *(_QWORD *)(v9 + 8))
              || (LOBYTE(v7) = IppResolveNeighbor(*(_QWORD *)(v5 + 208), v5, 0, 0), (_BYTE)v7) )
            {
              *(_QWORD *)(v5 + 16) = v6 + *(_QWORD *)(v5 + 208) + 136LL;
              goto LABEL_12;
            }
          }
          else
          {
LABEL_12:
            if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 208) + 8LL) + 432LL) && (*(_BYTE *)(v5 + 176) & 0x10) != 0 )
            {
              v30 = *(unsigned int *)(v5 + 248);
              if ( (unsigned int)(v30 - 1) > 3 )
                v30 = 1LL;
              LocalAddress = IppCreateLocalAddress(a1, *(_QWORD *)(v5 + 240), v30);
              v32 = LocalAddress;
              if ( LocalAddress )
              {
                v33 = *(_BYTE *)(v5 + 176);
                v34 = *(_QWORD *)(v5 + 208);
                *(_QWORD *)(v5 + 208) = LocalAddress;
                *(_BYTE *)(v5 + 176) = v33 | 0x84;
                IppCreateLoopbackSplitList(v5, 1, a1, &v44);
                if ( (_QWORD)v44 )
                {
                  *v41 = v44;
                  v41 = (__int64 *)*((_QWORD *)&v44 + 1);
                }
                v35 = *(_BYTE *)(v5 + 176) & 0x7B;
                *(_QWORD *)(v5 + 208) = v34;
                *(_BYTE *)(v5 + 176) = v35 | v33 & 0x80;
                IppDereferenceLocalAddress(v32);
              }
            }
            v15 = *(_QWORD *)(v5 + 8);
            if ( !*(_DWORD *)(v15 + 208) )
            {
              v29 = *(_QWORD *)(v5 + 200);
              if ( v29 )
                *(_QWORD *)(v15 + 208) = *(unsigned int *)(v29 + 12);
            }
            if ( v9 != v4 )
            {
              if ( v4 )
              {
                (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 8) + 120LL)
                                                                             + 24LL)
                                                                 + 56LL))(
                  *(_QWORD *)(v4 + 32),
                  0LL,
                  v38);
                IppFreePacketList(v38);
                v38 = 0LL;
                v39 = &v38;
              }
              v4 = v9;
            }
            v16 = *(_QWORD **)(v5 + 8);
            v17 = 0;
            v18 = 0;
            v19 = 0;
            v20 = v16[20];
            v21 = (__int64 *)v16[1];
            if ( v20 )
            {
              v27 = v16[20];
              if ( (((unsigned int)v20 >> 30) & 1) != 0 )
              {
                if ( (((unsigned int)v20 >> 30) & 1) == 1 )
                  v19 = 2;
              }
              else
              {
                v19 = 1;
              }
            }
            else
            {
              if ( !v16[40] )
              {
                for ( ; v21; v21 = (__int64 *)*v21 )
                {
                  v17 += *((_DWORD *)v21 + 6);
                  ++v18;
                }
                goto LABEL_22;
              }
              v19 = 3;
              v27 = 0;
            }
            v28 = *((_DWORD *)v21 + 21);
            if ( !v20 )
              v27 = *((_DWORD *)v16 + 80);
            v18 = (v28 + (v27 & 0xFFFFFu) - 1) / (v27 & 0xFFFFFu);
            v17 = v28 + (*((_DWORD *)v21 + 6) - v28) * v18;
LABEL_22:
            LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
            v23 = *(_QWORD **)(*(_QWORD *)(v9 + 96) + 8 * LockArray_high);
            *v23 += v18;
            v23[1] += v17;
            if ( v19 )
            {
              if ( v19 > 2 )
              {
                ++v23[4];
                v23[5] += v17;
              }
              else
              {
                ++v23[2];
                v23[3] += v17;
              }
            }
            v24 = (_QWORD *)(*(_QWORD *)(a1 + 20320) + 192 * LockArray_high);
            v24[6] += v18;
            v24[7] += v17;
            if ( *(_DWORD *)(v5 + 248) == 3 )
            {
              v24[10] += v18;
              v24[11] += v17;
            }
            else if ( *(_DWORD *)(v5 + 248) == 4 )
            {
              v24[13] += v18;
            }
            LOBYTE(v7) = (_BYTE)v39;
            *v39 = v5;
            v39 = (_QWORD *)v5;
          }
        }
        else
        {
          LOBYTE(v7) = (_BYTE)v43;
          *v43 = v5;
          v43 = (__int64 *)v5;
        }
        LOWORD(v6) = v45;
        goto LABEL_28;
      }
      LOBYTE(v7) = IppResolveNeighbor(*(_QWORD *)(v5 + 208), v5, 0, 0);
      if ( (_BYTE)v7 )
        goto LABEL_8;
    }
LABEL_28:
    a2 = v46;
    v5 = (__int64)v46;
  }
  while ( v46 );
  if ( v38 )
  {
    LOBYTE(v7) = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 8) + 120LL) + 24LL) + 56LL))(*(_QWORD *)(v4 + 32));
    v25 = v38;
    if ( v38 )
    {
      do
      {
        v26 = (_QWORD *)*v25;
        LOBYTE(v7) = IppFreePacket();
        v25 = v26;
      }
      while ( v26 );
    }
  }
  if ( v42 )
    LOBYTE(v7) = IppCompleteAndFreePacketList(v42, 0LL);
  if ( v40 )
    LOBYTE(v7) = IppLoopbackEnqueue(&v40, a1, 0LL);
  return (char)v7;
}
