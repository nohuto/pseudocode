/*
 * XREFs of FlpSendPacketsHelper @ 0x1C008AC40
 * Callers:
 *     Fl48pSendArpPacket @ 0x1C0089950 (Fl48pSendArpPacket.c)
 *     FlSendPackets @ 0x1C008ABD0 (FlSendPackets.c)
 * Callees:
 *     memmove @ 0x1C00AA780 (memmove.c)
 *     NetioEtwTraceNblOobInfo @ 0x1C016CE34 (NetioEtwTraceNblOobInfo.c)
 *     FlpLogPacketDiscard @ 0x1C01A65EC (FlpLogPacketDiscard.c)
 *     FltAllocateAndCopyDlAddressForNblHelper @ 0x1C01C1D40 (FltAllocateAndCopyDlAddressForNblHelper.c)
 *     NetioEtwTraceNblChainOobInfo @ 0x1C01C1E7C (NetioEtwTraceNblChainOobInfo.c)
 */

void __fastcall FlpSendPacketsHelper(__int64 a1, unsigned __int8 a2, __int16 a3, _QWORD *a4)
{
  __int64 v4; // rbx
  PNET_BUFFER_LIST *p_Next; // r14
  __int16 v6; // r10
  _QWORD *v7; // r15
  unsigned __int8 v8; // r13
  size_t v9; // rbp
  __int64 v10; // r8
  ULONG v11; // r12d
  __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rdx
  int v15; // ecx
  struct _NET_BUFFER *Alignment; // rdi
  char *v17; // r9
  unsigned int CurrentMdlOffset; // eax
  PMDL CurrentMdl; // rcx
  ULONG v20; // edx
  int v21; // r13d
  char *MappedSystemVa; // rax
  char *v23; // r14
  int v24; // eax
  __int64 v25; // rcx
  __int16 v26; // ax
  int v27; // edx
  int v28; // ecx
  __int16 v29; // di
  ULONG CurrentProcessorNumber; // eax
  struct _NET_BUFFER_LIST *v31; // rdi
  PNET_BUFFER_LIST v32; // rsi
  int v33; // edx
  int v34; // ecx
  unsigned int v35; // eax
  int v36; // ecx
  __int64 v37; // rdi
  int v38; // eax
  int v39; // edi
  unsigned int v40; // eax
  int v41; // eax
  __int64 v42; // rdx
  struct _NET_BUFFER_LIST *v43; // rax
  int v44; // r14d
  PNET_BUFFER_LIST v45; // rbp
  PNET_BUFFER_LIST i; // rsi
  char *v47; // [rsp+40h] [rbp-68h]
  PNET_BUFFER_LIST *v48; // [rsp+48h] [rbp-60h]
  PNET_BUFFER_LIST NetBufferLists[3]; // [rsp+50h] [rbp-58h] BYREF
  bool v53; // [rsp+C8h] [rbp+20h]

  v4 = *(_QWORD *)(a1 + 40);
  p_Next = NetBufferLists;
  v48 = NetBufferLists;
  v6 = a3;
  NetBufferLists[0] = 0LL;
  v7 = a4;
  v8 = a2;
  LODWORD(v9) = *(unsigned __int8 *)(v4 + 984);
  v10 = a1;
  v53 = (_DWORD)v9 != 14 && !*(_DWORD *)(v4 + 216);
  v11 = 0;
  if ( a4 )
  {
    while ( 1 )
    {
      v12 = v7[1];
      if ( (*(_DWORD *)(v12 + 136) & 0x20000000) != 0 )
      {
        v37 = NetioAllocateAndReferenceCloneNetBufferList(v7[1], v8);
        if ( !v37 )
        {
          v39 = 7;
          goto LABEL_81;
        }
        NetioDereferenceNetBufferList(v12, v8);
        v10 = a1;
        v12 = v37;
        v6 = a3;
        v7[1] = v37;
      }
      v13 = *(_QWORD *)(v12 + 160);
      if ( v13 )
      {
        v33 = (unsigned __int16)v9 << 20;
        if ( (v13 & 0x40000000) != 0 )
        {
          v34 = v13 ^ (v13 ^ (v33 + v13)) & 0x3FF00000;
          v35 = 0x80000000;
          if ( v6 == 2048 )
            v35 = 0;
          v36 = v35 | v34 & 0x7FFFFFFF;
          *(_DWORD *)(v12 + 160) = v36;
          if ( (v36 & 0x3FF00000u) > 0x8000000 )
          {
LABEL_49:
            v39 = 10;
            goto LABEL_81;
          }
        }
        else
        {
          v36 = *(_QWORD *)(v12 + 160);
        }
        if ( (v36 & 0x40000000) == 0 )
        {
          v38 = v36 ^ (v36 ^ (v33 + v36)) & 0x3FF00000;
          *(_DWORD *)(v12 + 160) = v38;
          if ( (v38 & 0x3FF00000u) > 0x8000000 )
            goto LABEL_49;
        }
      }
      else
      {
        v14 = *(_QWORD *)(v12 + 320);
        if ( v14 )
        {
          v40 = 0;
          if ( v6 != 2048 )
            v40 = 0x80000000;
          *(_DWORD *)(v12 + 320) = v14 & 0x400FFFFF | v40 | (v14 + ((unsigned __int16)v9 << 20)) & 0x3FF00000;
          if ( (v40 & 0x3FF00000 | ((_DWORD)v14 + ((unsigned __int16)v9 << 20)) & 0x3FF00000) > 0x8000000 )
          {
            v39 = 11;
            goto LABEL_81;
          }
        }
      }
      v15 = *(_DWORD *)(v12 + 144);
      if ( (v15 & 4) != 0 )
        *(_DWORD *)(v12 + 144) = v15 ^ (v15 ^ (v15 + ((unsigned __int16)v9 << 16))) & 0x3FF0000;
      Alignment = *(struct _NET_BUFFER **)(v12 + 8);
      v17 = 0LL;
      v9 = *(unsigned __int8 *)(v4 + 984);
      v47 = 0LL;
      if ( Alignment )
        break;
LABEL_27:
      v27 = *(_DWORD *)(v10 + 68);
      v28 = *(_DWORD *)(*(_QWORD *)(v10 + 40) + 1364LL);
      if ( v28 >= 1 )
      {
        if ( v28 <= 2 )
        {
          *(_DWORD *)(v12 + 304) ^= (v27 ^ *(_DWORD *)(v12 + 304)) & 0xFFFFFF;
        }
        else if ( v28 == 3 )
        {
          *(_DWORD *)(v12 + 176) ^= (*(_DWORD *)(v12 + 176) ^ (16 * v27)) & 0xFFF0;
        }
      }
      *(_QWORD *)(v12 + 120) = *(_QWORD *)(v4 + 1024);
      *p_Next = (PNET_BUFFER_LIST)v12;
      p_Next = (PNET_BUFFER_LIST *)v12;
      v48 = (PNET_BUFFER_LIST *)v12;
      WfpNblInfoClearFlags(v12, 1LL);
      v7 = (_QWORD *)*v7;
      ++v11;
      if ( !v7 )
        goto LABEL_29;
      v10 = a1;
      v6 = a3;
    }
    while ( 1 )
    {
      if ( (_WORD)v9 )
      {
        CurrentMdlOffset = Alignment->CurrentMdlOffset;
        if ( CurrentMdlOffset < (unsigned int)v9 )
        {
          if ( NdisRetreatNetBufferDataStart(Alignment, v9, 0, NetioAllocateMdl) < 0 )
          {
            p_Next = v48;
            v39 = 4;
            v8 = a2;
            goto LABEL_81;
          }
          v17 = v47;
          v6 = a3;
        }
        else
        {
          Alignment->DataOffset -= v9;
          Alignment->DataLength += v9;
          Alignment->CurrentMdlOffset = CurrentMdlOffset - v9;
        }
        CurrentMdl = Alignment->CurrentMdl;
        v20 = Alignment->CurrentMdlOffset;
        v21 = *(unsigned __int8 *)(v4 + 985);
        if ( CurrentMdl->ByteCount - v20 < (unsigned int)v9
          || ((CurrentMdl->MdlFlags & 5) == 0
            ? (char *)(MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(
                                                  CurrentMdl,
                                                  0,
                                                  MmCached,
                                                  0LL,
                                                  0,
                                                  0x40000000u),
                       v20 = Alignment->CurrentMdlOffset,
                       v17 = v47,
                       v6 = a3)
            : (MappedSystemVa = (char *)CurrentMdl->MappedSystemVa),
              (v23 = &MappedSystemVa[v20], ((v21 - 1) & (unsigned int)v23) != 0) || !v23) )
        {
          p_Next = v48;
          v39 = 5;
          v8 = a2;
          goto LABEL_81;
        }
      }
      else
      {
        v23 = 0LL;
      }
      if ( v17 )
      {
        memmove(v23, v17, v9);
        v17 = v47;
        v6 = a3;
      }
      else
      {
        v24 = *(_DWORD *)(v4 + 216);
        v17 = v23;
        v25 = v7[2];
        v47 = v23;
        if ( v24 )
        {
          if ( v24 == 9 )
            goto LABEL_62;
          if ( v24 == 15 )
          {
            v42 = Fl6tpDlAddressBlockPool;
            if ( v6 == 2048 )
              v42 = Fl4tpDlAddressBlockPool;
            FltAllocateAndCopyDlAddressForNblHelper(v12, v42, *(unsigned __int8 *)(v4 + 986), v25);
            v6 = a3;
            v17 = v23;
            *(_QWORD *)(v12 + 200) = (unsigned __int16)__ROR2__(a3, 8);
            goto LABEL_22;
          }
          if ( v24 > 17 && v24 <= 19 )
          {
LABEL_62:
            *(_QWORD *)(v12 + 200) = (unsigned __int16)__ROR2__(v6, 8);
            v41 = 512;
            if ( v6 != 2048 )
              v41 = 1024;
            *(_DWORD *)(v12 + 128) |= v41;
          }
        }
        else
        {
          *(_DWORD *)v23 = *(_DWORD *)v25;
          *((_WORD *)v23 + 2) = *(_WORD *)(v25 + 4);
          *(_DWORD *)(v23 + 6) = *(_DWORD *)(v4 + 1300);
          *((_WORD *)v23 + 5) = *(_WORD *)(v4 + 1304);
          v26 = __ROR2__(v6, 8);
          if ( (_DWORD)v9 == 14 )
          {
            *((_WORD *)v23 + 6) = v26;
          }
          else
          {
            *((_WORD *)v23 + 9) = 0;
            *((_WORD *)v23 + 10) = v26;
            *(_DWORD *)(v23 + 14) = 240298;
          }
        }
      }
LABEL_22:
      if ( v53 )
        *((_WORD *)v23 + 6) = __ROR2__(*((_WORD *)&Alignment->NetBufferHeader.Link + 12) - v9, 8);
      if ( (_WORD)v9 )
      {
        Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
        if ( Alignment )
          continue;
      }
      v8 = a2;
      p_Next = v48;
      v10 = a1;
      goto LABEL_27;
    }
  }
LABEL_29:
  if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v4 + 80), v11) )
  {
    v29 = *(_WORD *)(*(_QWORD *)(v4 + 32) + 92LL);
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
    if ( v29 == 2 )
    {
      *((_QWORD *)TcpipGlobalCounters + 32 * (unsigned __int64)CurrentProcessorNumber + 4) += v11;
    }
    else if ( v29 == 23 )
    {
      *((_QWORD *)TcpipGlobalCounters + 32 * (unsigned __int64)CurrentProcessorNumber + 8) += v11;
    }
    *p_Next = 0LL;
    v31 = NetBufferLists[0];
    v32 = NetBufferLists[0];
    if ( byte_1C0207DE8 < 0 && NetBufferLists[0] )
    {
      do
      {
        NetioEtwTraceNblOobInfo(v32, 0LL);
        v32 = (PNET_BUFFER_LIST)v32->Link.Alignment;
      }
      while ( v32 );
    }
    NdisSendNetBufferLists(*(NDIS_HANDLE *)(v4 + 1024), v31, 0, v8);
  }
  else
  {
    v39 = 9;
LABEL_81:
    while ( v7 )
    {
      v43 = (struct _NET_BUFFER_LIST *)v7[1];
      *p_Next = v43;
      p_Next = &v43->Next;
      v7 = (_QWORD *)*v7;
    }
    *p_Next = 0LL;
    v44 = 0;
    v45 = NetBufferLists[0];
    for ( i = NetBufferLists[0]; i; i = (PNET_BUFFER_LIST)i->Link.Alignment )
    {
      WfpNblInfoSetFlags(i, 1LL);
      i->Status = -1073741670;
      ++v44;
    }
    FlpLogPacketDiscard(v4, (_DWORD)v45, 0, v44, v39, 0, -536854524);
    NetioEtwTraceNblChainOobInfo(v45, 0LL);
    NetioDereferenceNetBufferListChain(v45, v8);
  }
}
