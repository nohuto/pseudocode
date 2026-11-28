/*
 * XREFs of RawReceiveDatagrams @ 0x1C0075AFC
 * Callers:
 *     RawNlClientReceiveDatagrams @ 0x1C0075AE0 (RawNlClientReceiveDatagrams.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00033C8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     SOCKADDR_SIZE @ 0x1C007EBF0 (SOCKADDR_SIZE.c)
 *     RawDeliverDatagrams @ 0x1C0089444 (RawDeliverDatagrams.c)
 *     RawCleanupEndpoint @ 0x1C008BB08 (RawCleanupEndpoint.c)
 *     McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer @ 0x1C00F159C (McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer.c)
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1C011FE70 (McTemplateK0ppq_EtwWriteTransfer.c)
 *     WPP_SF_q_SOCKADDR_D @ 0x1C01200C4 (WPP_SF_q_SOCKADDR_D.c)
 */

void __fastcall RawReceiveDatagrams(__int64 a1, __int64 *a2)
{
  __int64 *v2; // rbx
  ULONG v4; // edx
  struct _NET_BUFFER *v5; // rcx
  ULONG CurrentMdlOffset; // eax
  __int64 v7; // rdi
  __int64 i; // r15
  _QWORD *v9; // rsi
  _OWORD **j; // rcx
  ULONG v11; // edx
  __int64 *v12; // rax
  bool v13; // si
  int v14; // r15d
  __int64 *v15; // r13
  int v16; // edi
  __int64 v17; // rcx
  int v18; // r8d
  unsigned __int64 v19; // rcx
  __int64 *v20; // rdi
  ULONG v21; // edx
  struct _NET_BUFFER *v22; // rcx
  ULONG v23; // r8d
  struct _NET_BUFFER *v24; // rcx
  ULONG v25; // eax
  _OWORD **v26; // rdi
  __int16 v27; // ax
  _OWORD **v28; // rax
  __int64 v29; // rax
  int v30; // edx
  ADDRESS_FAMILY *v31; // rax
  int v32; // r8d
  int v33; // edx
  ADDRESS_FAMILY *v34; // rax
  int v35; // r8d
  __int128 v36; // [rsp+68h] [rbp-39h]
  __int128 v37; // [rsp+78h] [rbp-29h]
  __int128 v38; // [rsp+88h] [rbp-19h] BYREF
  __int128 v39; // [rsp+98h] [rbp-9h] BYREF
  __int128 v40; // [rsp+A8h] [rbp+7h] BYREF
  _OWORD **v41; // [rsp+B8h] [rbp+17h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp+1Fh] BYREF
  __int64 *v43; // [rsp+110h] [rbp+6Fh] BYREF

  v2 = a2;
  if ( !a2[9] )
  {
    a2[9] = 1LL;
    if ( *(_WORD *)(a1 + 24) == 2 )
    {
      v4 = *((_DWORD *)a2 + 12);
      v5 = *(struct _NET_BUFFER **)(v2[1] + 8);
      CurrentMdlOffset = v5->CurrentMdlOffset;
      if ( CurrentMdlOffset < v4 )
      {
        NdisRetreatNetBufferDataStart(v5, v4, 0, NetioAllocateMdl);
      }
      else
      {
        v5->DataOffset -= v4;
        v5->DataLength += v4;
        v5->CurrentMdlOffset = CurrentMdlOffset - v4;
      }
    }
  }
  do
  {
    v43 = 0LL;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v7 = *((int *)v2 + 11);
    KeAcquireInStackQueuedSpinLock(&RawEndpointMrswLock, &LockHandle);
    while ( dword_1C02043C8 )
      ;
    for ( i = v7; ; i = 0LL )
    {
      v41 = 0LL;
      v9 = (_QWORD *)((char *)&RawEndpointTable + 16 * i);
      v40 = 0LL;
      for ( j = (_OWORD **)*v9; j != v9; j = (_OWORD **)*j )
      {
        v26 = j - 4;
        if ( (*(_BYTE *)(j - 1) & 6) == 6 )
        {
          v27 = *((_WORD *)v26 + 52);
          if ( !v27 || v27 == *(_WORD *)(a1 + 24) )
          {
            _InterlockedIncrement((volatile signed __int32 *)v26 + 4);
            v28 = (_OWORD **)*j;
            if ( *((_OWORD ***)*j + 1) != j )
              goto LABEL_63;
            *((_QWORD *)&v40 + 1) = *j;
            v41 = j;
            v28[1] = (__int128 *)((char *)&v40 + 8);
            *j = (__int128 *)((char *)&v40 + 8);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            if ( *((_DWORD *)v2 + 11) == 17
              && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              v30 = *((_DWORD *)v26 + 6) >> 4;
              LOBYTE(v30) = ((_DWORD)v26[3] & 0x10) != 0;
              v31 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel((__int64)v26[7], v30, (__int64)v26[14], 0);
              v36 = (unsigned __int64)v31;
              WORD4(v36) = SOCKADDR_SIZE(*v31);
              v38 = v36;
              WPP_SF_q_SOCKADDR_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 11, v32, (_DWORD)v26, (__int64)&v38);
            }
            RawDeliverDatagrams(a1, v26, v2, &v43);
            if ( *((_DWORD *)v2 + 11) == 17
              && v2[1]
              && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              v33 = *((_DWORD *)v26 + 6) >> 4;
              LOBYTE(v33) = ((_DWORD)v26[3] & 0x10) != 0;
              v34 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel((__int64)v26[7], v33, (__int64)v26[14], 0);
              v37 = (unsigned __int64)v34;
              WORD4(v37) = SOCKADDR_SIZE(*v34);
              v39 = v37;
              WPP_SF_q_SOCKADDR_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 12, v35, (_DWORD)v26, (__int64)&v39);
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v26 + 4, 0xFFFFFFFF) == 1 )
              RawCleanupEndpoint(v26);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&RawEndpointMrswLock, &LockHandle);
            while ( dword_1C02043C8 )
              ;
            v29 = *((_QWORD *)&v40 + 1);
            j = v41;
            if ( *(__int128 **)(*((_QWORD *)&v40 + 1) + 8LL) != (__int128 *)((char *)&v40 + 8)
              || *v41 != (__int128 *)((char *)&v40 + 8) )
            {
LABEL_63:
              __fastfail(3u);
            }
            *v41 = (_OWORD *)*((_QWORD *)&v40 + 1);
            *(_QWORD *)(v29 + 8) = j;
          }
        }
      }
      if ( !i )
        break;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v11 = (unsigned int)v43;
    v12 = v2;
    v13 = 0;
    v14 = *((_DWORD *)v2 + 11);
    v15 = 0LL;
    v16 = 0;
    if ( v2 != v43 )
    {
      while ( 1 )
      {
        v17 = v12[1];
        v18 = v17;
        if ( v17 )
        {
          if ( *(_DWORD *)(v17 + 140) )
          {
            ++v16;
            if ( !v13 )
            {
              v15 = v12;
              v13 = *(_QWORD *)(v17 + 24) != 0LL;
            }
          }
        }
        if ( !v43 && (v14 != *((_DWORD *)v12 + 11) || v2[4] != v12[4]) )
          break;
        v12 = (__int64 *)*v12;
        if ( v12 == v43 )
          goto LABEL_20;
      }
      v43 = v12;
      if ( !v12[9] )
      {
        v12[9] = 1LL;
        if ( *(_WORD *)(a1 + 24) == 2 )
        {
          v11 = *((_DWORD *)v12 + 12);
          v24 = *(struct _NET_BUFFER **)(v17 + 8);
          v25 = v24->CurrentMdlOffset;
          if ( v25 < v11 )
          {
            NdisRetreatNetBufferDataStart(v24, v11, 0, NetioAllocateMdl);
          }
          else
          {
            v24->DataOffset -= v11;
            v24->DataLength += v11;
            v24->CurrentMdlOffset = v25 - v11;
          }
        }
      }
LABEL_20:
      if ( v16 )
      {
        if ( dword_1C01FECA4 == 1 && (byte_1C0206C46 & 2) != 0 )
          McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v11,
            v18,
            v14,
            *(_WORD *)(a1 + 24),
            0,
            0LL,
            0,
            0LL,
            4,
            v16);
        if ( v13 && dword_1C01FECA4 == 1 && byte_1C0206C42 < 0 )
          McTemplateK0ppq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_CLONE_DROPPED,
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
            *(_QWORD *)(v15[1] + 24),
            v15[1],
            0);
      }
    }
    v19 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
    *(_DWORD *)(v19 + *(_QWORD *)(a1 + 128) + 8) += v16;
    v20 = v2;
    v2 = v43;
    do
    {
      if ( v20[9] )
      {
        if ( *(_WORD *)(a1 + 24) == 2 )
        {
          v21 = *((_DWORD *)v20 + 12);
          v22 = *(struct _NET_BUFFER **)(v20[1] + 8);
          if ( v21 )
          {
            v23 = v21 + v22->CurrentMdlOffset;
            if ( v23 >= *(_DWORD *)(v22->Link.Region + 40) )
            {
              NdisAdvanceNetBufferDataStart(v22, v21, 0, 0LL);
            }
            else
            {
              v22->DataOffset += v21;
              v22->DataLength -= v21;
              v22->CurrentMdlOffset = v23;
            }
          }
        }
      }
      v20 = (__int64 *)*v20;
    }
    while ( v20 != v2 );
  }
  while ( v2 );
}
