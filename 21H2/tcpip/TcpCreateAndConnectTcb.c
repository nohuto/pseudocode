/*
 * XREFs of TcpCreateAndConnectTcb @ 0x1C00837A8
 * Callers:
 *     TcpTlProviderConnect @ 0x1C0083790 (TcpTlProviderConnect.c)
 *     TcpTlProviderConnectAndSend @ 0x1C00A7050 (TcpTlProviderConnectAndSend.c)
 * Callees:
 *     InetInheritSessionInformationAf @ 0x1C001AD08 (InetInheritSessionInformationAf.c)
 *     _tlgKeywordOn @ 0x1C001CB8C (_tlgKeywordOn.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0030658 (PplpLazyInitializeLookasideList.c)
 *     InetFindAndReferenceAf @ 0x1C0035880 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x1C0036740 (_InetDereferenceAf.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C00649F0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     InetGetProcessTag @ 0x1C0065414 (InetGetProcessTag.c)
 *     CarAcquireCacheAwareReference @ 0x1C00860E8 (CarAcquireCacheAwareReference.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C00877D8 (IN6_IS_ADDR_V4MAPPED.c)
 *     SOCKADDR_SIZE @ 0x1C0088D00 (SOCKADDR_SIZE.c)
 *     InetGetClientProcess @ 0x1C00893F0 (InetGetClientProcess.c)
 *     TcpCloseEndpoint @ 0x1C0097C8C (TcpCloseEndpoint.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00AA780 (memmove.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C00EF5C4 (TcpipEtwTransferActivity.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAF94 (McTemplateK0z_EtwWriteTransfer.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00FD384 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     EtwEx_tidActivityInfo @ 0x1C01009CC (EtwEx_tidActivityInfo.c)
 *     McTemplateK0p_EtwWriteTransfer @ 0x1C0100B38 (McTemplateK0p_EtwWriteTransfer.c)
 *     McTemplateK0pqpq_EtwWriteTransfer @ 0x1C0100E9C (McTemplateK0pqpq_EtwWriteTransfer.c)
 *     McTemplateK0pqz_EtwWriteTransfer @ 0x1C01012CC (McTemplateK0pqz_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0101AB8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1C0101C10 (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     TcpInitializeOptions @ 0x1C011A580 (TcpInitializeOptions.c)
 */

__int64 __fastcall TcpCreateAndConnectTcb(__int64 a1, __int64 a2, _OWORD *a3)
{
  __int16 *v3; // rcx
  __int16 v6; // dx
  unsigned __int64 v7; // r9
  int v8; // eax
  __int64 v9; // rbx
  __int64 v10; // rdi
  void *v11; // rcx
  __int64 v12; // rcx
  bool v13; // zf
  char v15; // al
  __int64 v16; // r12
  __int64 v17; // r8
  unsigned int v18; // r8d
  unsigned int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // r13
  __int64 v23; // rdx
  PSLIST_ENTRY v24; // rsi
  __int64 v25; // r8
  const wchar_t *v26; // r9
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  struct _KPROCESS *v31; // r12
  unsigned __int8 ProcessId; // al
  ADDRESS_FAMILY *v33; // rdi
  ADDRESS_FAMILY *v34; // rsi
  char v35; // bl
  UCHAR v36; // al
  char v37; // dl
  int v38; // r8d
  _QWORD *v39; // r13
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rcx
  unsigned int v43; // r8d
  unsigned int v44; // eax
  __int64 v45; // rdx
  __int64 v46; // rax
  __int64 v47; // rdi
  __int64 v48; // rdx
  __int64 v49; // rdx
  __int64 v50; // r8
  __int64 v51; // r9
  __int64 v52; // rax
  _SLIST_ENTRY *Next; // rax
  __int64 v54; // rcx
  void *ClientProcess; // rax
  __int64 ProcessTag; // rax
  _SLIST_ENTRY *v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // r8
  void *v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // rdx
  void *v63; // rcx
  _SLIST_ENTRY *v64; // rdx
  __int64 v65; // rcx
  _SLIST_ENTRY *v66; // rax
  unsigned __int8 v67; // al
  __int64 v68; // r8
  char v69; // al
  char v70; // r12
  _OWORD *v71; // rcx
  __int64 v72; // rax
  char v73; // al
  __int64 v74; // rax
  _SLIST_ENTRY *v75; // rax
  __int64 v76; // rdx
  void *v77; // rcx
  __int64 v78; // rcx
  UCHAR v79; // al
  __int64 v80; // rdx
  __int64 v81; // rax
  UCHAR v82; // dl
  char *v83; // rdi
  KIRQL v84; // al
  void *v85; // rdx
  KIRQL v86; // r15
  __int64 v87; // rcx
  __int64 v88; // rax
  __int64 v89; // rax
  _QWORD *v90; // rdx
  int v91; // [rsp+20h] [rbp-E0h]
  char v92; // [rsp+20h] [rbp-E0h]
  PEVENT_DATA_DESCRIPTOR v93; // [rsp+28h] [rbp-D8h]
  char v94; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v95; // [rsp+60h] [rbp-A0h] BYREF
  char v96; // [rsp+61h] [rbp-9Fh]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+64h] [rbp-9Ch] BYREF
  PVOID NodeOrParent; // [rsp+68h] [rbp-98h] BYREF
  __int64 v99; // [rsp+70h] [rbp-90h]
  _OWORD *v100; // [rsp+78h] [rbp-88h]
  _QWORD v101[2]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v102; // [rsp+90h] [rbp-70h]
  __int128 v103; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v104; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v105; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v106; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v107[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v108; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v109[2]; // [rsp+100h] [rbp+0h] BYREF
  char v110[32]; // [rsp+110h] [rbp+10h] BYREF

  v99 = a1;
  v3 = *(__int16 **)(a2 + 88);
  NodeOrParent = 0LL;
  SearchResult = TableEmptyTree;
  v100 = a3;
  v6 = *v3;
  v95 = 0;
  if ( !v3[1] )
    return 3221225991LL;
  v7 = 2LL;
  if ( v6 != 2 && v6 != 23 )
    return 3221225991LL;
  v8 = *(_DWORD *)(a2 + 16);
  v9 = 0LL;
  v96 = 0;
  v10 = 0LL;
  if ( v8 < 0 )
  {
    v9 = *(_QWORD *)(a2 + 24);
    v11 = *(void **)(v9 + 288);
    if ( v11 )
    {
      ExFreePoolWithTag(v11, 0x49546354u);
      v7 = 2LL;
      *(_QWORD *)(v9 + 288) = 0LL;
    }
    if ( (*(_DWORD *)(v9 + 12) & 8) == 0
      || (v12 = *(_QWORD *)(a2 + 88), *(_WORD *)v12 != 23)
      || IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v12 + 8)) )
    {
      v13 = (*(_BYTE *)(v9 + 197) & 0x20) == 0;
      v96 = *(_BYTE *)(a2 + 16) & 1;
      if ( !v13 )
        return 3221225860LL;
      if ( ((unsigned __int8)v7 & *(_BYTE *)(v9 + 196)) != 0 || (*(_BYTE *)(v9 + 198) & 1) == 0 )
      {
        if ( a3 )
        {
LABEL_25:
          v15 = *(_BYTE *)(v9 + 198);
          if ( (v15 & 1) != 0 )
            *(_BYTE *)(v9 + 198) = v15 & 0xFE;
          return 3221226029LL;
        }
      }
      else if ( a3 )
      {
        if ( (unsigned __int8)KfdIsTfoIncompatibleFilterPresent() )
        {
          if ( !dword_1C0207F64
            && !_InterlockedCompareExchange(&dword_1C0207F64, 1, 0)
            && (unsigned int)dword_1C01FFDD0 > 5
            && tlgKeywordOn((__int64)&dword_1C01FFDD0, 0x400000000000LL) )
          {
            tlgWriteTransfer_EtwWriteTransfer(
              (int)&dword_1C01FFDD0,
              (int)&dword_1C01CFB97,
              0,
              0,
              2u,
              (PEVENT_DATA_DESCRIPTOR)v110);
          }
          if ( dword_1C01FFDA4 == 1 && (byte_1C0207DEB & 1) != 0 )
          {
            v107[1] = 0LL;
            v107[0] = v9;
            McTemplateK0p_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_FASTOPEN_INCOMPAT_CALLOUT, v107, v9);
          }
          goto LABEL_25;
        }
        v7 = 2LL;
      }
      v16 = *(_QWORD *)(v9 + 24);
      v17 = *(_QWORD *)(v16 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v17
                                        + (unsigned int)(*(_DWORD *)(v17 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v17 + 20)))),
              v7) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v17 + 24), v7);
LABEL_31:
      v18 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v19 = *(_DWORD *)TcpEndpointPool - 1;
      if ( v18 < *(_DWORD *)TcpEndpointPool )
        v19 = v18;
      v20 = v19;
      v21 = *((_QWORD *)TcpEndpointPool + 4);
      v22 = *(_QWORD *)(v21 + 8 * v20);
      if ( !*(_BYTE *)(v22 + 112) )
        PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, *(_QWORD *)(v21 + 8 * v20));
      ++*(_DWORD *)(v22 + 20);
      v24 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v22);
      if ( !v24 )
      {
        ++*(_DWORD *)(v22 + 24);
        v24 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v22 + 48))(
                              *(unsigned int *)(v22 + 36),
                              *(unsigned int *)(v22 + 44),
                              *(unsigned int *)(v22 + 40),
                              v22);
      }
      if ( !v24 )
      {
        InetDereferenceAf(v16, v23);
        if ( v9 && !v96 )
          TcpCloseEndpoint((PKSPIN_LOCK)v9);
        if ( dword_1C01FFDA4 != 1 || (byte_1C0207DE3 & 8) == 0 )
          return 3221225495LL;
        v26 = L"TCB allocation (TCP)";
LABEL_71:
        McTemplateK0z_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v25, v26);
        return 3221225495LL;
      }
      memset(v24, 0, 0x438uLL);
      *((_DWORD *)&v24[6].Next + 2) = 1;
      RtlInitializeBitMap((PRTL_BITMAP)(&v24[51].Next + 1), (PULONG)&v24[52].Next + 2, 0x10u);
      LODWORD(v24[38].Next) = -1;
      HIDWORD(v24[24].Next) = 3;
      KeInitializeSpinLock((PKSPIN_LOCK)v24);
      *((_WORD *)&v24[7].Next + 4) |= 1u;
      *((_QWORD *)&v24[31].Next + 1) = v24 + 30;
      v39 = &v24[46].Next + 1;
      HIDWORD(v24[40].Next) ^= (HIDWORD(v24[40].Next) ^ TcpGlobalDefaultTemplate) & 0xFFFFFF;
      KeQuerySystemTimePrecise(&v24[46].Next + 1);
      v40 = TcbConnectRequestPool;
      WORD1(v24[43].Next) |= 0x201u;
      v41 = FsbAllocate(v40);
      *((_QWORD *)&v24[35].Next + 1) = v41;
      if ( !v41 )
      {
        v43 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
        v44 = *(_DWORD *)TcpEndpointPool - 1;
        if ( v43 < *(_DWORD *)TcpEndpointPool )
          v44 = v43;
        v45 = v44;
        v46 = *((_QWORD *)TcpEndpointPool + 4);
        v47 = *(_QWORD *)(v46 + 8 * v45);
        if ( !*(_BYTE *)(v47 + 112) )
          PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, *(_QWORD *)(v46 + 8 * v45));
        ++*(_DWORD *)(v47 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v47) < *(_WORD *)(v47 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v47, v24);
        }
        else
        {
          ++*(_DWORD *)(v47 + 32);
          (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v47 + 56))(v24, v47);
        }
        InetDereferenceAf(v16, v48);
        if ( v9 && !v96 )
          TcpCloseEndpoint((PKSPIN_LOCK)v9);
        if ( dword_1C01FFDA4 != 1 || (byte_1C0207DE3 & 8) == 0 )
          return 3221225495LL;
        v26 = L"TCB Connect Request Pool (TCP)";
        goto LABEL_71;
      }
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        v109[1] = 0LL;
        v109[0] = v24;
        v91 = 7;
        EtwEx_tidActivityInfo(v42, &ActivityStart, v109);
      }
      memset(*((void **)&v24[35].Next + 1), 0, 0x148uLL);
      v52 = v99;
      *((_QWORD *)&v24->Next + 1) = v99;
      *((_DWORD *)&v24[6].Next + 3) = 2;
      v24[1].Next = (_SLIST_ENTRY *)v16;
      _InterlockedAdd((volatile signed __int32 *)(v52 + 16), 1u);
      Next = v24[1].Next;
      HIDWORD(v24[7].Next) |= 1u;
      v54 = HIDWORD(v24[43].Next) ^ (HIDWORD(v24[43].Next) ^ (BYTE2(Next[10].Next) << 13)) & 0x2000u;
      HIDWORD(v24[43].Next) = v54;
      if ( (v54 & 0x2000) != 0 )
      {
        v54 = (unsigned int)v54 | 0xC000;
        HIDWORD(v24[43].Next) = v54;
      }
      if ( v9 )
      {
        if ( !v10 )
        {
          v63 = *(void **)(v9 + 32);
          *((_QWORD *)&v24[45].Next + 1) = v63;
          ObfReferenceObject(v63);
          v64 = v24[1].Next;
          *v39 = *(_QWORD *)(v9 + 56);
          v24[47].Next = *(_SLIST_ENTRY **)(v9 + 64);
          if ( *(_SLIST_ENTRY **)(v9 + 24) == v64 )
          {
            v65 = *(_QWORD *)(v9 + 200);
          }
          else if ( v64 == *(_SLIST_ENTRY **)(v9 + 224) )
          {
            v65 = *(_QWORD *)(v9 + 216);
          }
          else
          {
            v65 = 0LL;
          }
          v101[0] = *((_QWORD *)&v64[2].Next + 1);
          v66 = v64[3].Next;
          v101[1] = v65;
          v102 = 0LL;
          if ( ((int (__fastcall *)(_QWORD *))v66[17].Next)(v101) < 0 )
          {
            v67 = v95;
            v24[48].Next = 0LL;
          }
          else
          {
            v24[48].Next = (_SLIST_ENTRY *)v102;
            v67 = BYTE8(v102);
            v95 = BYTE8(v102);
          }
          HIDWORD(v24[43].Next) ^= (HIDWORD(v24[43].Next) ^ (v67 << 18)) & 0x40000;
          *(PSLIST_ENTRY)((char *)v24 + 648) = *(PSLIST_ENTRY)(v9 + 160);
          *(PSLIST_ENTRY)((char *)v24 + 664) = *(PSLIST_ENTRY)(v9 + 176);
          *((_QWORD *)&v24[42].Next + 1) = *(_QWORD *)(v9 + 192);
          v68 = *(_QWORD *)(v9 + 280);
          if ( v68 )
          {
            v69 = NetioNrtAssociateContext(v24, 0LL, v68, &v24[62]);
            if ( dword_1C01FFDA4 == 1 )
            {
              v103 = 0LL;
              if ( byte_1C0207DE9 < 0 )
              {
                v93 = *(PEVENT_DATA_DESCRIPTOR *)(v9 + 280);
                v103 = (unsigned __int64)v24;
                McTemplateK0pqpq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  v58,
                  (unsigned int)&v103,
                  (_DWORD)v24,
                  1,
                  (char)v93,
                  v69);
              }
            }
          }
          if ( Microsoft_Windows_Networking_CorrelationEnabled )
          {
            v59 = 6LL;
            v58 = v9;
            goto LABEL_106;
          }
LABEL_107:
          if ( dword_1C01FFDA4 == 1 )
          {
            if ( TcpipTraceFiltersExist && (WORD1(v24[43].Next) & 0x200) == 0
              || (v104 = 0LL, (byte_1C0207DE6 & 8) == 0)
              || (v92 = BYTE4(v24[40].Next),
                  v104 = (unsigned __int64)v24,
                  McTemplateK0pqz_EtwWriteTransfer(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    v58,
                    (unsigned int)&v104,
                    (_DWORD)v24,
                    v92,
                    (__int64)L"Initializing Template Connect TCB"),
                  dword_1C01FFDA4 == 1) )
            {
              if ( !TcpipTraceFiltersExist || (WORD1(v24[43].Next) & 0x200) != 0 )
              {
                v105 = 0LL;
                if ( (byte_1C0207DE1 & 4) != 0 )
                {
                  v94 = (char)v24[8].Next;
                  v105 = (unsigned __int64)v24;
                  McTemplateK0qqqp_EtwWriteTransfer(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    v58,
                    (unsigned int)&v105,
                    0,
                    2,
                    v94,
                    (char)v24);
                }
              }
            }
          }
          v70 = v96;
          **((_QWORD **)&v24[35].Next + 1) = *(_QWORD *)a2;
          *(_QWORD *)(*((_QWORD *)&v24[35].Next + 1) + 8LL) = *(_QWORD *)(a2 + 8);
          *(_QWORD *)(*((_QWORD *)&v24[35].Next + 1) + 56LL) = v24;
          *(_QWORD *)(*((_QWORD *)&v24[35].Next + 1) + 64LL) = v9;
          *(_BYTE *)(*((_QWORD *)&v24[35].Next + 1) + 80LL) = v70;
          *(_QWORD *)(*((_QWORD *)&v24[35].Next + 1) + 72LL) = v10;
          *(_QWORD *)(*((_QWORD *)&v24[35].Next + 1) + 104LL) = *(_QWORD *)(a2 + 96);
          *(_QWORD *)(*((_QWORD *)&v24[35].Next + 1) + 120LL) = *(_QWORD *)(a2 + 72);
          *(_QWORD *)(*((_QWORD *)&v24[35].Next + 1) + 112LL) = *(_QWORD *)(a2 + 112);
          v71 = v100;
          if ( v100 )
          {
            v72 = *((_QWORD *)&v24[35].Next + 1);
            *(_OWORD *)(v72 + 248) = *v100;
            *(_OWORD *)(v72 + 264) = v71[1];
            *(_OWORD *)(v72 + 280) = v71[2];
            *(_OWORD *)(v72 + 296) = v71[3];
            *(_OWORD *)(v72 + 312) = v71[4];
            *((_WORD *)&v24[7].Next + 5) |= 0x300u;
            if ( (*((_BYTE *)&v24[42].Next + 14) & 1) != 0
              && dword_1C01FFDA4 == 1
              && (!TcpipTraceFiltersExist || (WORD1(v24[43].Next) & 0x200) != 0) )
            {
              v106 = 0LL;
              if ( (byte_1C0207DEB & 1) != 0 )
              {
                v106 = (unsigned __int64)v24;
                McTemplateK0p_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_FASTOPEN_REQUESTED, &v106, v24);
              }
            }
          }
          else
          {
            v73 = *((_BYTE *)&v24[42].Next + 14);
            if ( (v73 & 1) != 0 )
              *((_BYTE *)&v24[42].Next + 14) = v73 & 0xFE;
          }
          if ( v9 )
          {
            if ( !v10 )
            {
              v75 = 0LL;
              if ( !v70 )
                v75 = *(_SLIST_ENTRY **)(v9 + 48);
              v24[46].Next = v75;
              *(_QWORD *)(*((_QWORD *)&v24[35].Next + 1) + 88LL) = *(_QWORD *)(v9 + 40);
              goto LABEL_133;
            }
          }
          else if ( !v10 )
          {
            *(_QWORD *)(*((_QWORD *)&v24[35].Next + 1) + 88LL) = *(_QWORD *)(a2 + 48);
            v24[46].Next = *(_SLIST_ENTRY **)(a2 + 56);
LABEL_133:
            v76 = *((_QWORD *)&v24[35].Next + 1);
            v77 = *(void **)(v76 + 88);
            if ( v77 )
            {
              ObfReferenceObject(v77);
              v76 = *((_QWORD *)&v24[35].Next + 1);
            }
            v78 = v76;
            if ( !v10 && (!v9 || (*(_DWORD *)(v9 + 12) & 1) == 0) )
            {
              v79 = SOCKADDR_SIZE(*((_WORD *)&v24[1].Next[1].Next + 4));
              memmove((void *)(v80 + 128), *(const void **)(a2 + 64), v79);
              v78 = *((_QWORD *)&v24[35].Next + 1);
            }
            v81 = **(unsigned __int16 **)(a2 + 88);
            if ( (unsigned int)v81 >= 0x23 )
              v82 = 0;
            else
              v82 = sockaddr_size[v81];
            memmove((void *)(v78 + 156), *(const void **)(a2 + 88), v82);
            LODWORD(v24[35].Next) = HIDWORD(KeGetPcr()[1].LockArray);
            *(_QWORD *)(*((_QWORD *)&v24[35].Next + 1) + 48LL) = 0LL;
            *(_DWORD *)(*((_QWORD *)&v24[35].Next + 1) + 48LL) = v24[35].Next;
            v83 = (char *)TcpCreateAndConnectTcbCancelQueue + 120 * LODWORD(v24[35].Next);
            *(_DWORD *)(*((_QWORD *)&v24[35].Next + 1) + 52LL) = _InterlockedExchangeAdd64(
                                                                   (volatile signed __int64 *)v83 + 1,
                                                                   1uLL)
                                                               + 1;
            *(_QWORD *)(a2 + 104) = *(_QWORD *)(*((_QWORD *)&v24[35].Next + 1) + 48LL);
            v84 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v83);
            v85 = (void *)(*((_QWORD *)&v24[35].Next + 1) + 48LL);
            BYTE4(v24[35].Next) = 0;
            v86 = v84;
            RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(v83 + 16), v85, &NodeOrParent, &SearchResult);
            RtlInsertElementGenericTableBasicAvl(
              v83 + 16,
              *((_QWORD *)&v24[35].Next + 1) + 16LL,
              NodeOrParent,
              (unsigned int)SearchResult,
              v91);
            KeReleaseSpinLock((PKSPIN_LOCK)v83, v86);
            v24[6].Next = (PSLIST_ENTRY)((char *)v24 + 88);
            *((_QWORD *)&v24[5].Next + 1) = (char *)v24 + 88;
            *((_QWORD *)&v24[11].Next + 1) = v24 + 11;
            v24[11].Next = v24 + 11;
            v87 = *((_QWORD *)&v24[35].Next + 1);
            v88 = *(_QWORD *)(v87 + 72);
            if ( v88 )
            {
              _InterlockedAdd((volatile signed __int32 *)(v88 + 24), 1u);
              *(_BYTE *)(*((_QWORD *)&v24[35].Next + 1) + 82LL) = 1;
            }
            else
            {
              v89 = *(_QWORD *)(v87 + 64);
              if ( v89 )
              {
                _InterlockedAdd((volatile signed __int32 *)(v89 + 8), 1u);
                *(_BYTE *)(*((_QWORD *)&v24[35].Next + 1) + 81LL) = 1;
              }
            }
            v90 = &v24[36].Next + 1;
            if ( v86 )
            {
              NetioInsertWorkQueue(&TcpCreateAndConnectTcbWorkQueue, v90);
            }
            else
            {
              *v90 = 0LL;
              TcpCreateAndConnectTcbWorkQueueRoutine((_QWORD *)&v24[36].Next + 1);
            }
            return 259LL;
          }
          v74 = *((_QWORD *)&v24[35].Next + 1);
          v24[46].Next = 0LL;
          *(_QWORD *)(v74 + 88) = 0LL;
          goto LABEL_133;
        }
      }
      else if ( !v10 )
      {
        ClientProcess = *(void **)(a2 + 40);
        if ( !ClientProcess )
          ClientProcess = (void *)InetGetClientProcess(v54, v49, v50, v51);
        *((_QWORD *)&v24[45].Next + 1) = ClientProcess;
        ObfReferenceObject(ClientProcess);
        ProcessTag = InetGetProcessTag(*(_QWORD *)(a2 + 40), *(struct _KTHREAD **)(a2 + 48));
        v57 = v24[1].Next;
        v24[47].Next = (_SLIST_ENTRY *)ProcessTag;
        TcpInitializeOptions(v57, &v24[40].Next + 1);
        LODWORD(v58) = Microsoft_Windows_Networking_CorrelationEnabled;
        if ( Microsoft_Windows_Networking_CorrelationEnabled )
        {
          v58 = *(_QWORD *)(a2 + 32);
          if ( v58 )
          {
            v59 = 4LL;
LABEL_106:
            TcpipEtwTransferActivity(v24, v58, v59);
            goto LABEL_107;
          }
        }
        goto LABEL_107;
      }
      v60 = *(void **)(v10 + 48);
      *((_QWORD *)&v24[45].Next + 1) = v60;
      ObfReferenceObject(v60);
      v61 = (__int64)v24[1].Next;
      *v39 = *(_QWORD *)(v10 + 64);
      v24[47].Next = *(_SLIST_ENTRY **)(v10 + 72);
      if ( *(_QWORD *)(v10 + 40) == v61 )
      {
        v62 = *(_QWORD *)(v10 + 272);
      }
      else if ( v61 == *(_QWORD *)(v10 + 296) )
      {
        v62 = *(_QWORD *)(v10 + 288);
      }
      else
      {
        v62 = 0LL;
      }
      InetInheritSessionInformationAf(v61, v62, &v24[48].Next, &v95);
      HIDWORD(v24[43].Next) ^= (HIDWORD(v24[43].Next) ^ (v95 << 18)) & 0x40000;
      *(PSLIST_ENTRY)((char *)v24 + 648) = *(PSLIST_ENTRY)(v10 + 232);
      *(PSLIST_ENTRY)((char *)v24 + 664) = *(PSLIST_ENTRY)(v10 + 248);
      *((_QWORD *)&v24[42].Next + 1) = *(_QWORD *)(v10 + 264);
      if ( !Microsoft_Windows_Networking_CorrelationEnabled )
        goto LABEL_107;
      v59 = 5LL;
      v58 = v10;
      goto LABEL_106;
    }
    return 3221226044LL;
  }
  if ( (v8 & 0x40000000) != 0 )
  {
    v10 = *(_QWORD *)(a2 + 24);
    if ( (*(_DWORD *)(v10 + 28) & 8) == 0 || v6 != 23 || IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v3 + 4)) )
    {
      v16 = *(_QWORD *)(v10 + 40);
      CarAcquireCacheAwareReference(*(_QWORD *)(v16 + 16), 1LL);
      goto LABEL_31;
    }
    return 3221226044LL;
  }
  v16 = InetFindAndReferenceAf((__int64)&TcpInetTransport, **(_WORD **)(a2 + 64));
  if ( v16 )
    goto LABEL_31;
  v31 = *(struct _KPROCESS **)(a2 + 40);
  if ( !v31 )
    v31 = (struct _KPROCESS *)InetGetClientProcess(v28, v27, v29, v30);
  if ( dword_1C01FFDA4 == 1 )
  {
    v108 = 0LL;
    if ( Microsoft_Windows_TCPIPEnableBits < 0 )
    {
      ProcessId = (unsigned __int8)PsGetProcessId(v31);
      v33 = *(ADDRESS_FAMILY **)(a2 + 88);
      v34 = *(ADDRESS_FAMILY **)(a2 + 64);
      v35 = ProcessId;
      *((_QWORD *)&v108 + 1) = 0LL;
      PsGetProcessStartKey(v31);
      SOCKADDR_SIZE(*v33);
      v36 = SOCKADDR_SIZE(*v34);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_FAILED_AF,
        (unsigned int)&v108,
        v36,
        (__int64)v34,
        v38,
        (__int64)v33,
        0,
        v35,
        0,
        0,
        v37);
    }
  }
  return 3221225488LL;
}
