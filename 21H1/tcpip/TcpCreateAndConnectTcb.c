/*
 * XREFs of TcpCreateAndConnectTcb @ 0x1C00684A8
 * Callers:
 *     TcpTlProviderConnect @ 0x1C0068B70 (TcpTlProviderConnect.c)
 *     TcpTlProviderConnectAndSend @ 0x1C009B150 (TcpTlProviderConnectAndSend.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0007138 (_tlgKeywordOn.c)
 *     InetInheritSessionInformationAf @ 0x1C0020638 (InetInheritSessionInformationAf.c)
 *     InetFindAndReferenceAf @ 0x1C0023214 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x1C0023E00 (_InetDereferenceAf.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C005BF80 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     PplpLazyInitializeLookasideList @ 0x1C006B3E4 (PplpLazyInitializeLookasideList.c)
 *     InetGetProcessTag @ 0x1C0079274 (InetGetProcessTag.c)
 *     InetGetClientProcess @ 0x1C007934C (InetGetClientProcess.c)
 *     CarAcquireCacheAwareReference @ 0x1C007C598 (CarAcquireCacheAwareReference.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C007D9E8 (IN6_IS_ADDR_V4MAPPED.c)
 *     SOCKADDR_SIZE @ 0x1C007EBF0 (SOCKADDR_SIZE.c)
 *     TcpCloseEndpoint @ 0x1C008C60C (TcpCloseEndpoint.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C009C580 (memmove.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C00EF644 (TcpipEtwTransferActivity.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAFD4 (McTemplateK0z_EtwWriteTransfer.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00FD3C4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     EtwEx_tidActivityInfo @ 0x1C01009DC (EtwEx_tidActivityInfo.c)
 *     McTemplateK0p_EtwWriteTransfer @ 0x1C0100B48 (McTemplateK0p_EtwWriteTransfer.c)
 *     McTemplateK0pqpq_EtwWriteTransfer @ 0x1C0100EAC (McTemplateK0pqpq_EtwWriteTransfer.c)
 *     McTemplateK0pqz_EtwWriteTransfer @ 0x1C01012DC (McTemplateK0pqz_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0101AC8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1C0101C20 (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     TcpInitializeOptions @ 0x1C011A910 (TcpInitializeOptions.c)
 */

__int64 __fastcall TcpCreateAndConnectTcb(__int64 a1, __int64 a2, _OWORD *a3)
{
  __int64 v3; // rcx
  int v6; // eax
  __int64 v7; // rbx
  __int64 v8; // rdi
  void *v9; // rcx
  bool v10; // zf
  __int64 v11; // r12
  __int64 v12; // r8
  unsigned int v13; // r8d
  unsigned int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // r13
  __int64 v18; // rdx
  PSLIST_ENTRY v19; // rsi
  _QWORD *v20; // r13
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  _SLIST_ENTRY *Next; // rax
  __int64 v26; // rcx
  void *v27; // rcx
  _SLIST_ENTRY *v28; // rdx
  __int64 v29; // rcx
  _SLIST_ENTRY *v30; // rax
  __int64 v31; // rdx
  unsigned __int8 v32; // al
  __int64 v33; // r8
  char v34; // r12
  _OWORD *v35; // rcx
  char v36; // al
  _SLIST_ENTRY *v37; // rax
  __int64 v38; // rdx
  void *v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rax
  UCHAR v42; // dl
  char *v43; // rdi
  KIRQL v44; // al
  void *v45; // rdx
  KIRQL v46; // r15
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // rax
  _QWORD *v50; // rdx
  char v52; // al
  __int64 v53; // rcx
  struct _KPROCESS *v54; // r12
  unsigned __int8 ProcessId; // al
  ADDRESS_FAMILY *v56; // rdi
  ADDRESS_FAMILY *v57; // rsi
  char v58; // bl
  UCHAR v59; // al
  char v60; // dl
  int v61; // r8d
  __int64 v62; // r8
  const wchar_t *v63; // r9
  unsigned int v64; // r8d
  unsigned int v65; // eax
  __int64 v66; // rdx
  __int64 v67; // rax
  __int64 v68; // rdi
  __int64 v69; // rdx
  void *ClientProcess; // rax
  __int64 ProcessTag; // rax
  _SLIST_ENTRY *v72; // rcx
  __int64 v73; // r8
  void *v74; // rcx
  __int64 v75; // rcx
  __int64 v76; // rdx
  char v77; // al
  __int64 v78; // rax
  __int64 v79; // rax
  UCHAR v80; // al
  __int64 v81; // rdx
  int v82; // [rsp+20h] [rbp-E0h]
  char v83; // [rsp+20h] [rbp-E0h]
  PEVENT_DATA_DESCRIPTOR v84; // [rsp+28h] [rbp-D8h]
  char v85; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v86; // [rsp+60h] [rbp-A0h] BYREF
  char v87; // [rsp+61h] [rbp-9Fh]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+64h] [rbp-9Ch] BYREF
  PVOID NodeOrParent; // [rsp+68h] [rbp-98h] BYREF
  __int64 v90; // [rsp+70h] [rbp-90h]
  _OWORD *v91; // [rsp+78h] [rbp-88h]
  _QWORD v92[2]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v93; // [rsp+90h] [rbp-70h]
  __int128 v94; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v95; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v96; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v97; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v98[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v99; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v100[2]; // [rsp+100h] [rbp+0h] BYREF
  char v101[32]; // [rsp+110h] [rbp+10h] BYREF

  v90 = a1;
  v3 = *(_QWORD *)(a2 + 88);
  NodeOrParent = 0LL;
  SearchResult = TableEmptyTree;
  v91 = a3;
  v86 = 0;
  if ( !*(_WORD *)(v3 + 2) )
    return 3221225991LL;
  v6 = *(_DWORD *)(a2 + 16);
  v87 = 0;
  v7 = 0LL;
  v8 = 0LL;
  if ( v6 >= 0 )
  {
    if ( (v6 & 0x40000000) == 0 )
    {
      v11 = InetFindAndReferenceAf((__int64)&TcpInetTransport, **(_WORD **)(a2 + 64));
      if ( v11 )
        goto LABEL_12;
      v54 = *(struct _KPROCESS **)(a2 + 40);
      if ( !v54 )
        v54 = (struct _KPROCESS *)((__int64 (*)(void))InetGetClientProcess)();
      if ( dword_1C01FECA4 == 1 )
      {
        v99 = 0LL;
        if ( Microsoft_Windows_TCPIPEnableBits < 0 )
        {
          ProcessId = (unsigned __int8)PsGetProcessId(v54);
          v56 = *(ADDRESS_FAMILY **)(a2 + 88);
          v57 = *(ADDRESS_FAMILY **)(a2 + 64);
          v58 = ProcessId;
          *((_QWORD *)&v99 + 1) = 0LL;
          PsGetProcessStartKey(v54);
          SOCKADDR_SIZE(*v56);
          v59 = SOCKADDR_SIZE(*v57);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CONNECT_TCB_FAILED_AF,
            (unsigned int)&v99,
            v59,
            (__int64)v57,
            v61,
            (__int64)v56,
            0,
            v58,
            0,
            0,
            v60);
        }
      }
      return 3221225488LL;
    }
    v8 = *(_QWORD *)(a2 + 24);
    if ( (*(_DWORD *)(v8 + 28) & 8) == 0 || *(_WORD *)v3 != 23 || IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v3 + 8)) )
    {
      v11 = *(_QWORD *)(v8 + 40);
      CarAcquireCacheAwareReference(*(_QWORD *)(v11 + 16), 1LL);
      goto LABEL_12;
    }
    return 3221226044LL;
  }
  v7 = *(_QWORD *)(a2 + 24);
  v9 = *(void **)(v7 + 288);
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0x49546354u);
    *(_QWORD *)(v7 + 288) = 0LL;
  }
  if ( (*(_DWORD *)(v7 + 12) & 8) != 0 )
  {
    v53 = *(_QWORD *)(a2 + 88);
    if ( *(_WORD *)v53 == 23 && !IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v53 + 8)) )
      return 3221226044LL;
  }
  v10 = (*(_BYTE *)(v7 + 197) & 0x20) == 0;
  v87 = *(_BYTE *)(a2 + 16) & 1;
  if ( !v10 )
    return 3221225860LL;
  if ( (*(_BYTE *)(v7 + 196) & 2) == 0 && (*(_BYTE *)(v7 + 198) & 1) != 0 )
  {
    if ( !a3 || !(unsigned __int8)KfdIsTfoIncompatibleFilterPresent() )
    {
LABEL_10:
      v11 = *(_QWORD *)(v7 + 24);
      v12 = *(_QWORD *)(v11 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v12
                                        + (unsigned int)(*(_DWORD *)(v12 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v12 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v12 + 24), 2uLL);
LABEL_12:
      v13 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v14 = *(_DWORD *)TcpEndpointPool - 1;
      if ( v13 < *(_DWORD *)TcpEndpointPool )
        v14 = v13;
      v15 = v14;
      v16 = *((_QWORD *)TcpEndpointPool + 4);
      v17 = *(_QWORD *)(v16 + 8 * v15);
      if ( !*(_BYTE *)(v17 + 112) )
        PplpLazyInitializeLookasideList(TcpEndpointPool, *(_QWORD *)(v16 + 8 * v15));
      ++*(_DWORD *)(v17 + 20);
      v19 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v17);
      if ( !v19 )
      {
        ++*(_DWORD *)(v17 + 24);
        v19 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v17 + 48))(
                              *(unsigned int *)(v17 + 36),
                              *(unsigned int *)(v17 + 44),
                              *(unsigned int *)(v17 + 40),
                              v17);
      }
      if ( v19 )
      {
        memset(v19, 0, 0x438uLL);
        *((_DWORD *)&v19[6].Next + 2) = 1;
        RtlInitializeBitMap((PRTL_BITMAP)(&v19[51].Next + 1), (PULONG)&v19[52].Next + 2, 0x10u);
        LODWORD(v19[38].Next) = -1;
        HIDWORD(v19[24].Next) = 3;
        KeInitializeSpinLock((PKSPIN_LOCK)v19);
        *((_WORD *)&v19[7].Next + 4) |= 1u;
        *((_QWORD *)&v19[31].Next + 1) = v19 + 30;
        v20 = &v19[46].Next + 1;
        HIDWORD(v19[40].Next) ^= (HIDWORD(v19[40].Next) ^ TcpGlobalDefaultTemplate) & 0xFFFFFF;
        KeQuerySystemTimePrecise(&v19[46].Next + 1);
        v21 = TcbConnectRequestPool;
        WORD1(v19[43].Next) |= 0x201u;
        v22 = FsbAllocate(v21);
        *((_QWORD *)&v19[35].Next + 1) = v22;
        if ( v22 )
        {
          if ( Microsoft_Windows_Networking_CorrelationEnabled )
          {
            v100[1] = 0LL;
            v100[0] = v19;
            v82 = 7;
            EtwEx_tidActivityInfo(v23, &ActivityStart, v100);
          }
          memset(*((void **)&v19[35].Next + 1), 0, 0x148uLL);
          v24 = v90;
          *((_QWORD *)&v19->Next + 1) = v90;
          *((_DWORD *)&v19[6].Next + 3) = 2;
          v19[1].Next = (_SLIST_ENTRY *)v11;
          _InterlockedAdd((volatile signed __int32 *)(v24 + 16), 1u);
          Next = v19[1].Next;
          HIDWORD(v19[7].Next) |= 1u;
          v26 = HIDWORD(v19[43].Next) ^ (HIDWORD(v19[43].Next) ^ (BYTE2(Next[10].Next) << 13)) & 0x2000u;
          HIDWORD(v19[43].Next) = v26;
          if ( (v26 & 0x2000) != 0 )
          {
            v26 = (unsigned int)v26 | 0xC000;
            HIDWORD(v19[43].Next) = v26;
          }
          if ( v7 )
          {
            if ( !v8 )
            {
              v27 = *(void **)(v7 + 32);
              *((_QWORD *)&v19[45].Next + 1) = v27;
              ObfReferenceObject(v27);
              v28 = v19[1].Next;
              *v20 = *(_QWORD *)(v7 + 56);
              v19[47].Next = *(_SLIST_ENTRY **)(v7 + 64);
              if ( *(_SLIST_ENTRY **)(v7 + 24) == v28 )
              {
                v29 = *(_QWORD *)(v7 + 200);
              }
              else if ( v28 == *(_SLIST_ENTRY **)(v7 + 224) )
              {
                v29 = *(_QWORD *)(v7 + 216);
              }
              else
              {
                v29 = 0LL;
              }
              v92[0] = *((_QWORD *)&v28[2].Next + 1);
              v30 = v28[3].Next;
              v92[1] = v29;
              v93 = 0LL;
              if ( ((int (__fastcall *)(_QWORD *))v30[17].Next)(v92) < 0 )
              {
                v32 = v86;
                v19[48].Next = 0LL;
              }
              else
              {
                v19[48].Next = (_SLIST_ENTRY *)v93;
                v32 = BYTE8(v93);
                v86 = BYTE8(v93);
              }
              HIDWORD(v19[43].Next) ^= (HIDWORD(v19[43].Next) ^ (v32 << 18)) & 0x40000;
              *(PSLIST_ENTRY)((char *)v19 + 648) = *(PSLIST_ENTRY)(v7 + 160);
              *(PSLIST_ENTRY)((char *)v19 + 664) = *(PSLIST_ENTRY)(v7 + 176);
              *((_QWORD *)&v19[42].Next + 1) = *(_QWORD *)(v7 + 192);
              v33 = *(_QWORD *)(v7 + 280);
              if ( v33 )
              {
                v77 = NetioNrtAssociateContext(v19, 0LL, v33, &v19[62]);
                if ( dword_1C01FECA4 == 1 )
                {
                  v94 = 0LL;
                  if ( byte_1C0206C49 < 0 )
                  {
                    v84 = *(PEVENT_DATA_DESCRIPTOR *)(v7 + 280);
                    v94 = (unsigned __int64)v19;
                    McTemplateK0pqpq_EtwWriteTransfer(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      v31,
                      (unsigned int)&v94,
                      (_DWORD)v19,
                      1,
                      (char)v84,
                      v77);
                  }
                }
              }
              if ( !Microsoft_Windows_Networking_CorrelationEnabled )
                goto LABEL_32;
              v73 = 6LL;
              v31 = v7;
              goto LABEL_132;
            }
          }
          else if ( !v8 )
          {
            ClientProcess = *(void **)(a2 + 40);
            if ( !ClientProcess )
              ClientProcess = (void *)InetGetClientProcess(v26);
            *((_QWORD *)&v19[45].Next + 1) = ClientProcess;
            ObfReferenceObject(ClientProcess);
            ProcessTag = InetGetProcessTag(*(_QWORD *)(a2 + 40), *(_QWORD *)(a2 + 48));
            v72 = v19[1].Next;
            v19[47].Next = (_SLIST_ENTRY *)ProcessTag;
            TcpInitializeOptions(v72, &v19[40].Next + 1);
            LODWORD(v31) = Microsoft_Windows_Networking_CorrelationEnabled;
            if ( !Microsoft_Windows_Networking_CorrelationEnabled || (v31 = *(_QWORD *)(a2 + 32)) == 0 )
            {
LABEL_32:
              if ( dword_1C01FECA4 == 1 )
              {
                if ( TcpipTraceFiltersExist && (WORD1(v19[43].Next) & 0x200) == 0
                  || (v95 = 0LL, (byte_1C0206C46 & 8) == 0)
                  || (v83 = BYTE4(v19[40].Next),
                      v95 = (unsigned __int64)v19,
                      McTemplateK0pqz_EtwWriteTransfer(
                        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                        v31,
                        (unsigned int)&v95,
                        (_DWORD)v19,
                        v83,
                        (__int64)L"Initializing Template Connect TCB"),
                      dword_1C01FECA4 == 1) )
                {
                  if ( !TcpipTraceFiltersExist || (WORD1(v19[43].Next) & 0x200) != 0 )
                  {
                    v96 = 0LL;
                    if ( (byte_1C0206C41 & 4) != 0 )
                    {
                      v85 = (char)v19[8].Next;
                      v96 = (unsigned __int64)v19;
                      McTemplateK0qqqp_EtwWriteTransfer(
                        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                        v31,
                        (unsigned int)&v96,
                        0,
                        2,
                        v85,
                        (char)v19);
                    }
                  }
                }
              }
              v34 = v87;
              **((_QWORD **)&v19[35].Next + 1) = *(_QWORD *)a2;
              *(_QWORD *)(*((_QWORD *)&v19[35].Next + 1) + 8LL) = *(_QWORD *)(a2 + 8);
              *(_QWORD *)(*((_QWORD *)&v19[35].Next + 1) + 56LL) = v19;
              *(_QWORD *)(*((_QWORD *)&v19[35].Next + 1) + 64LL) = v7;
              *(_BYTE *)(*((_QWORD *)&v19[35].Next + 1) + 80LL) = v34;
              *(_QWORD *)(*((_QWORD *)&v19[35].Next + 1) + 72LL) = v8;
              *(_QWORD *)(*((_QWORD *)&v19[35].Next + 1) + 104LL) = *(_QWORD *)(a2 + 96);
              *(_QWORD *)(*((_QWORD *)&v19[35].Next + 1) + 120LL) = *(_QWORD *)(a2 + 72);
              *(_QWORD *)(*((_QWORD *)&v19[35].Next + 1) + 112LL) = *(_QWORD *)(a2 + 112);
              v35 = v91;
              if ( v91 )
              {
                v78 = *((_QWORD *)&v19[35].Next + 1);
                *(_OWORD *)(v78 + 248) = *v91;
                *(_OWORD *)(v78 + 264) = v35[1];
                *(_OWORD *)(v78 + 280) = v35[2];
                *(_OWORD *)(v78 + 296) = v35[3];
                *(_OWORD *)(v78 + 312) = v35[4];
                *((_WORD *)&v19[7].Next + 5) |= 0x300u;
                if ( (*((_BYTE *)&v19[42].Next + 14) & 1) != 0
                  && dword_1C01FECA4 == 1
                  && (!TcpipTraceFiltersExist || (WORD1(v19[43].Next) & 0x200) != 0) )
                {
                  v97 = 0LL;
                  if ( (byte_1C0206C4B & 1) != 0 )
                  {
                    v97 = (unsigned __int64)v19;
                    McTemplateK0p_EtwWriteTransfer(
                      &MICROSOFT_TCPIP_PROVIDER_Context,
                      &TCP_FASTOPEN_REQUESTED,
                      &v97,
                      v19);
                  }
                }
              }
              else
              {
                v36 = *((_BYTE *)&v19[42].Next + 14);
                if ( (v36 & 1) != 0 )
                  *((_BYTE *)&v19[42].Next + 14) = v36 & 0xFE;
              }
              if ( v7 )
              {
                if ( !v8 )
                {
                  v37 = 0LL;
                  if ( !v34 )
                    v37 = *(_SLIST_ENTRY **)(v7 + 48);
                  v19[46].Next = v37;
                  *(_QWORD *)(*((_QWORD *)&v19[35].Next + 1) + 88LL) = *(_QWORD *)(v7 + 40);
                  goto LABEL_46;
                }
              }
              else if ( !v8 )
              {
                *(_QWORD *)(*((_QWORD *)&v19[35].Next + 1) + 88LL) = *(_QWORD *)(a2 + 48);
                v19[46].Next = *(_SLIST_ENTRY **)(a2 + 56);
LABEL_46:
                v38 = *((_QWORD *)&v19[35].Next + 1);
                v39 = *(void **)(v38 + 88);
                if ( v39 )
                {
                  ObfReferenceObject(v39);
                  v38 = *((_QWORD *)&v19[35].Next + 1);
                }
                v40 = v38;
                if ( !v8 && (!v7 || (*(_DWORD *)(v7 + 12) & 1) == 0) )
                {
                  v80 = SOCKADDR_SIZE(*((_WORD *)&v19[1].Next[1].Next + 4));
                  memmove((void *)(v81 + 128), *(const void **)(a2 + 64), v80);
                  v40 = *((_QWORD *)&v19[35].Next + 1);
                }
                v41 = **(unsigned __int16 **)(a2 + 88);
                if ( (unsigned int)v41 >= 0x23 )
                  v42 = 0;
                else
                  v42 = sockaddr_size[v41];
                memmove((void *)(v40 + 156), *(const void **)(a2 + 88), v42);
                LODWORD(v19[35].Next) = HIDWORD(KeGetPcr()[1].LockArray);
                *(_QWORD *)(*((_QWORD *)&v19[35].Next + 1) + 48LL) = 0LL;
                *(_DWORD *)(*((_QWORD *)&v19[35].Next + 1) + 48LL) = v19[35].Next;
                v43 = (char *)TcpCreateAndConnectTcbCancelQueue + 120 * LODWORD(v19[35].Next);
                *(_DWORD *)(*((_QWORD *)&v19[35].Next + 1) + 52LL) = _InterlockedExchangeAdd64(
                                                                       (volatile signed __int64 *)v43 + 1,
                                                                       1uLL)
                                                                   + 1;
                *(_QWORD *)(a2 + 104) = *(_QWORD *)(*((_QWORD *)&v19[35].Next + 1) + 48LL);
                v44 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v43);
                v45 = (void *)(*((_QWORD *)&v19[35].Next + 1) + 48LL);
                BYTE4(v19[35].Next) = 0;
                v46 = v44;
                RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(v43 + 16), v45, &NodeOrParent, &SearchResult);
                RtlInsertElementGenericTableBasicAvl(
                  v43 + 16,
                  *((_QWORD *)&v19[35].Next + 1) + 16LL,
                  NodeOrParent,
                  (unsigned int)SearchResult,
                  v82);
                KeReleaseSpinLock((PKSPIN_LOCK)v43, v46);
                v19[6].Next = (PSLIST_ENTRY)((char *)v19 + 88);
                *((_QWORD *)&v19[5].Next + 1) = (char *)v19 + 88;
                *((_QWORD *)&v19[11].Next + 1) = v19 + 11;
                v19[11].Next = v19 + 11;
                v47 = *((_QWORD *)&v19[35].Next + 1);
                v48 = *(_QWORD *)(v47 + 72);
                if ( v48 )
                {
                  _InterlockedAdd((volatile signed __int32 *)(v48 + 24), 1u);
                  *(_BYTE *)(*((_QWORD *)&v19[35].Next + 1) + 82LL) = 1;
                }
                else
                {
                  v49 = *(_QWORD *)(v47 + 64);
                  if ( v49 )
                  {
                    _InterlockedAdd((volatile signed __int32 *)(v49 + 8), 1u);
                    *(_BYTE *)(*((_QWORD *)&v19[35].Next + 1) + 81LL) = 1;
                  }
                }
                v50 = &v19[36].Next + 1;
                if ( v46 )
                {
                  NetioInsertWorkQueue(&TcpCreateAndConnectTcbWorkQueue, v50);
                }
                else
                {
                  *v50 = 0LL;
                  TcpCreateAndConnectTcbWorkQueueRoutine((_QWORD *)&v19[36].Next + 1);
                }
                return 259LL;
              }
              v79 = *((_QWORD *)&v19[35].Next + 1);
              v19[46].Next = 0LL;
              *(_QWORD *)(v79 + 88) = 0LL;
              goto LABEL_46;
            }
            v73 = 4LL;
LABEL_132:
            TcpipEtwTransferActivity(v19, v31, v73);
            goto LABEL_32;
          }
          v74 = *(void **)(v8 + 48);
          *((_QWORD *)&v19[45].Next + 1) = v74;
          ObfReferenceObject(v74);
          v75 = (__int64)v19[1].Next;
          *v20 = *(_QWORD *)(v8 + 64);
          v19[47].Next = *(_SLIST_ENTRY **)(v8 + 72);
          if ( *(_QWORD *)(v8 + 40) == v75 )
          {
            v76 = *(_QWORD *)(v8 + 272);
          }
          else if ( v75 == *(_QWORD *)(v8 + 296) )
          {
            v76 = *(_QWORD *)(v8 + 288);
          }
          else
          {
            v76 = 0LL;
          }
          InetInheritSessionInformationAf(v75, v76, &v19[48].Next, &v86);
          HIDWORD(v19[43].Next) ^= (HIDWORD(v19[43].Next) ^ (v86 << 18)) & 0x40000;
          *(PSLIST_ENTRY)((char *)v19 + 648) = *(PSLIST_ENTRY)(v8 + 232);
          *(PSLIST_ENTRY)((char *)v19 + 664) = *(PSLIST_ENTRY)(v8 + 248);
          *((_QWORD *)&v19[42].Next + 1) = *(_QWORD *)(v8 + 264);
          if ( !Microsoft_Windows_Networking_CorrelationEnabled )
            goto LABEL_32;
          v73 = 5LL;
          v31 = v8;
          goto LABEL_132;
        }
        v64 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
        v65 = *(_DWORD *)TcpEndpointPool - 1;
        if ( v64 < *(_DWORD *)TcpEndpointPool )
          v65 = v64;
        v66 = v65;
        v67 = *((_QWORD *)TcpEndpointPool + 4);
        v68 = *(_QWORD *)(v67 + 8 * v66);
        if ( !*(_BYTE *)(v68 + 112) )
          PplpLazyInitializeLookasideList(TcpEndpointPool, *(_QWORD *)(v67 + 8 * v66));
        ++*(_DWORD *)(v68 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v68) < *(_WORD *)(v68 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v68, v19);
        }
        else
        {
          ++*(_DWORD *)(v68 + 32);
          (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v68 + 56))(v19, v68);
        }
        InetDereferenceAf(v11, v69);
        if ( v7 && !v87 )
          TcpCloseEndpoint((PKSPIN_LOCK)v7);
        if ( dword_1C01FECA4 != 1 || (byte_1C0206C43 & 8) == 0 )
          return 3221225495LL;
        v63 = L"TCB Connect Request Pool (TCP)";
      }
      else
      {
        InetDereferenceAf(v11, v18);
        if ( v7 && !v87 )
          TcpCloseEndpoint((PKSPIN_LOCK)v7);
        if ( dword_1C01FECA4 != 1 || (byte_1C0206C43 & 8) == 0 )
          return 3221225495LL;
        v63 = L"TCB allocation (TCP)";
      }
      McTemplateK0z_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v62, v63);
      return 3221225495LL;
    }
    if ( !dword_1C020A4C4
      && !_InterlockedCompareExchange(&dword_1C020A4C4, 1, 0)
      && (unsigned int)dword_1C01FECD0 > 5
      && tlgKeywordOn((__int64)&dword_1C01FECD0, 0x400000000000LL) )
    {
      tlgWriteTransfer_EtwWriteTransfer(
        (int)&dword_1C01FECD0,
        (int)&dword_1C01CEB97,
        0,
        0,
        2u,
        (PEVENT_DATA_DESCRIPTOR)v101);
    }
    if ( dword_1C01FECA4 == 1 && (byte_1C0206C4B & 1) != 0 )
    {
      v98[1] = 0LL;
      v98[0] = v7;
      McTemplateK0p_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_FASTOPEN_INCOMPAT_CALLOUT, v98, v7);
    }
  }
  else if ( !a3 )
  {
    goto LABEL_10;
  }
  v52 = *(_BYTE *)(v7 + 198);
  if ( (v52 & 1) != 0 )
    *(_BYTE *)(v7 + 198) = v52 & 0xFE;
  return 3221226029LL;
}
