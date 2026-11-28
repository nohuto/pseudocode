/*
 * XREFs of Ipv6pHandleRouterAdvertisement @ 0x1C004135C
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C0033770 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C00332F8 (IppDereferenceNeighbor.c)
 *     IppUpdateNeighbor @ 0x1C0034A30 (IppUpdateNeighbor.c)
 *     IppFindNeighborUnderNSLock @ 0x1C0034DBC (IppFindNeighborUnderNSLock.c)
 *     Ipv6pPrefixCanBeShared @ 0x1C0042148 (Ipv6pPrefixCanBeShared.c)
 *     NetioRetreatNetBuffer @ 0x1C004223C (NetioRetreatNetBuffer.c)
 *     IppUpdateUnicastRoute @ 0x1C0042528 (IppUpdateUnicastRoute.c)
 *     IppFragmentPackets @ 0x1C004A5E0 (IppFragmentPackets.c)
 *     Ipv6pUpdateAutoConfiguredAddresses @ 0x1C00556C0 (Ipv6pUpdateAutoConfiguredAddresses.c)
 *     Ipv6AddressScope @ 0x1C007BED0 (Ipv6AddressScope.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C007F1A4 (IppCreateAndInitializeNeighbor.c)
 *     Ipv6pUpdateSitePrefix @ 0x1C0084C20 (Ipv6pUpdateSitePrefix.c)
 *     CopyPrefix @ 0x1C0084E10 (CopyPrefix.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0087298 (IppTimerUpdateNextExpirationTick.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C0087CE0 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppUpdateInterfaceMtuUnderLock @ 0x1C0088378 (IppUpdateInterfaceMtuUnderLock.c)
 *     IppMillisecondsToTicks @ 0x1C00883AC (IppMillisecondsToTicks.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C0088AEC (IppScheduleActiveReferenceProcessing.c)
 *     IppUpdateAutoConfiguredRoute @ 0x1C008B1B4 (IppUpdateAutoConfiguredRoute.c)
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C008D3D0 (Ipv6pResetAutoConfiguredSettings.c)
 *     IppNeighborReachableTicks @ 0x1C00A66EC (IppNeighborReachableTicks.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1C00F005C (WPP_SF_.c)
 *     WPP_SF_Dd @ 0x1C00F1600 (WPP_SF_Dd.c)
 *     IppTraceNeighborDiscovery @ 0x1C0162BFC (IppTraceNeighborDiscovery.c)
 *     Ipv6NotifyPotentialRouterChange @ 0x1C0193260 (Ipv6NotifyPotentialRouterChange.c)
 *     Ipv6pFindPotentialRouterUnderLock @ 0x1C0193E10 (Ipv6pFindPotentialRouterUnderLock.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x1C0194728 (Ipv6pNotifyRouterInformationChange.c)
 *     Ipv6pUpdateDNSSL @ 0x1C01955CC (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C0195AC0 (Ipv6pUpdateRDNSS.c)
 */

__int64 __fastcall Ipv6pHandleRouterAdvertisement(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  __int64 v3; // rax
  const void *v4; // r9
  _QWORD *v5; // r13
  struct _NET_BUFFER *v7; // rsi
  __int64 v8; // rax
  __int64 v9; // r14
  __int64 v10; // rax
  __int64 v11; // rdx
  _LIST_ENTRY *v12; // rax
  unsigned int v13; // r12d
  __int64 result; // rax
  unsigned int v15; // r15d
  unsigned __int8 *DataBuffer; // rax
  PMDL CurrentMdl; // rcx
  unsigned __int8 *v18; // rdx
  unsigned int v19; // eax
  unsigned __int64 v20; // rbx
  __int64 v21; // r9
  unsigned __int8 v22; // cl
  unsigned int v23; // ecx
  int v24; // edx
  unsigned int v25; // r8d
  __int64 v26; // rax
  __int64 PotentialRouterUnderLock; // rax
  _DWORD *v28; // rdi
  _LIST_ENTRY *v29; // r15
  _LIST_ENTRY **NeighborUnderNSLock; // rax
  _LIST_ENTRY *Blink; // rcx
  int v32; // edx
  int v33; // r8d
  int v34; // r9d
  char v35; // al
  int v36; // r8d
  unsigned int v37; // r15d
  __int64 v38; // rcx
  unsigned __int8 *v39; // rcx
  unsigned __int8 v40; // al
  unsigned int v41; // ecx
  unsigned __int64 v42; // rax
  __int64 v43; // rbx
  unsigned int v44; // r15d
  int v45; // edi
  PMDL v46; // rax
  unsigned int v47; // edi
  unsigned int v48; // ecx
  __int64 v49; // r9
  __int32 v50; // r13d
  _DWORD *v51; // rax
  unsigned __int32 v52; // ecx
  unsigned int v53; // edi
  unsigned __int8 v54; // bl
  char *v55; // rdi
  unsigned __int32 v56; // edx
  unsigned int v57; // ebx
  unsigned __int32 v58; // ecx
  unsigned int v59; // edx
  unsigned int v60; // eax
  int v61; // r9d
  bool v62; // zf
  char v63; // r8
  char v64; // dl
  __int64 v65; // r10
  int v66; // eax
  unsigned __int8 v67; // r10
  int v68; // r8d
  int v69; // r8d
  int v70; // r9d
  char v71; // r10
  int v72; // edx
  unsigned int v73; // ecx
  __int64 v74; // rdx
  __int64 v75; // rax
  int v76; // r15d
  unsigned int v77; // r8d
  unsigned int v78; // ecx
  char AlignOffset; // [rsp+20h] [rbp-E0h]
  int v80; // [rsp+28h] [rbp-D8h]
  _WORD v81[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int8 v82; // [rsp+54h] [rbp-ACh]
  char v83; // [rsp+55h] [rbp-ABh] BYREF
  _BYTE v84[2]; // [rsp+56h] [rbp-AAh] BYREF
  unsigned __int32 v85; // [rsp+58h] [rbp-A8h]
  _LIST_ENTRY **v86; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int32 v87; // [rsp+68h] [rbp-98h]
  unsigned int v88; // [rsp+6Ch] [rbp-94h]
  const void *v89; // [rsp+70h] [rbp-90h]
  const UCHAR *v90; // [rsp+78h] [rbp-88h]
  unsigned __int64 v91; // [rsp+80h] [rbp-80h]
  __int64 updated; // [rsp+88h] [rbp-78h]
  unsigned __int8 *v93; // [rsp+90h] [rbp-70h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-68h] BYREF
  _LIST_ENTRY *v95; // [rsp+B0h] [rbp-50h]
  _QWORD *v96; // [rsp+B8h] [rbp-48h]
  _QWORD v97[3]; // [rsp+C0h] [rbp-40h] BYREF
  _DWORD v98[4]; // [rsp+D8h] [rbp-28h] BYREF
  __m128i v99; // [rsp+E8h] [rbp-18h]
  struct _KLOCK_QUEUE_HANDLE v100; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v101; // [rsp+110h] [rbp+10h] BYREF
  __int128 v102; // [rsp+120h] [rbp+20h] BYREF
  __int128 Storage; // [rsp+130h] [rbp+30h] BYREF
  __int128 v104; // [rsp+140h] [rbp+40h] BYREF
  __int64 v105; // [rsp+150h] [rbp+50h]
  __int128 v106; // [rsp+158h] [rbp+58h] BYREF
  __int64 v107; // [rsp+168h] [rbp+68h]
  _OWORD v108[2]; // [rsp+170h] [rbp+70h] BYREF
  _OWORD v109[2]; // [rsp+190h] [rbp+90h] BYREF
  __m128i si128; // [rsp+1B0h] [rbp+B0h]
  __m128i v111; // [rsp+1C0h] [rbp+C0h]
  char v112[32]; // [rsp+1D0h] [rbp+D0h] BYREF

  v3 = a2[1];
  v4 = (const void *)a2[3];
  v5 = a2;
  v96 = a2;
  v89 = v4;
  v7 = *(struct _NET_BUFFER **)(v3 + 8);
  v8 = a2[26];
  v90 = 0LL;
  v87 = 0;
  updated = 0LL;
  v9 = *(_QWORD *)(v8 + 8);
  Storage = 0LL;
  v83 = 0;
  v81[0] = 0;
  v10 = *(_QWORD *)(v9 + 48);
  v84[0] = 0;
  v82 = *(_BYTE *)(v10 + 10);
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v100, 0, sizeof(v100));
  v11 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v12 = (_LIST_ENTRY *)v5[27];
  v91 = (v11 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v11) >> 1)) >> 8;
  *a3 = 43;
  v95 = v12;
  if ( (v5[22] & 8) != 0 || (v13 = 1, (*((_BYTE *)v5 + 179) & 1) != 0) )
  {
    result = v5[1];
    *(_DWORD *)(result + 140) = -1073741285;
    *a3 = 42;
    return result;
  }
  if ( *(_BYTE *)(v5[34] + 7LL) != 0xFF )
  {
    result = v5[1];
    *(_DWORD *)(result + 140) = -1073741285;
    *a3 = 17;
    return result;
  }
  if ( *(_BYTE *)(a1 + 1) )
  {
    result = v5[1];
    *(_DWORD *)(result + 140) = -1073741285;
    *a3 = 18;
    return result;
  }
  if ( (unsigned int)Ipv6AddressScope(v4) != 2 )
  {
    result = v5[1];
    *(_DWORD *)(result + 140) = -1073741285;
    *a3 = 19;
    return result;
  }
  v15 = 16;
  if ( v7->DataLength < 0x10 )
  {
    result = v5[1];
    *(_DWORD *)(result + 140) = -1073741285;
    *a3 = 20;
    return result;
  }
  DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v7, 0x10u, &Storage, 1u, 0);
  CurrentMdl = v7->CurrentMdl;
  v18 = DataBuffer;
  v93 = DataBuffer;
  v19 = v7->CurrentMdlOffset + 16;
  if ( v19 >= CurrentMdl->ByteCount )
  {
    NdisAdvanceNetBufferDataStart(v7, 0x10u, 0, 0LL);
    v18 = v93;
  }
  else
  {
    v7->DataOffset += 16;
    v7->DataLength -= 16;
    v7->CurrentMdlOffset = v19;
  }
  v20 = v18[5];
  v88 = (unsigned __int16)__ROR2__(*((_WORD *)v18 + 3), 8);
  v85 = _byteswap_ulong(*((_DWORD *)v18 + 2));
  while ( (unsigned __int8)NetioPhParseIpv6TlvNdOption(v7, &v83, v81) )
  {
    switch ( v83 )
    {
      case 1:
        if ( (*(_DWORD *)(*(_QWORD *)(v9 + 48) + 36LL) & 0x210) == 0x10 )
        {
          if ( v81[0] != v82 + 2LL )
          {
            *a3 = 21;
            goto LABEL_56;
          }
          v23 = v7->CurrentMdlOffset + 2;
          if ( v23 >= *(_DWORD *)(v7->Link.Region + 40) )
          {
            NdisAdvanceNetBufferDataStart(v7, 2u, 0, 0LL);
          }
          else
          {
            v7->DataOffset += 2;
            v7->DataLength -= 2;
            v7->CurrentMdlOffset = v23;
          }
          v15 += 2;
          v81[0] -= 2;
          v90 = (const UCHAR *)NdisGetDataBuffer(v7, v81[0], v112, 1u, 0);
        }
        break;
      case 3:
        memset(v108, 0, sizeof(v108));
        if ( v81[0] != 32 || *((_BYTE *)NdisGetDataBuffer(v7, 0x20u, v108, 1u, 0) + 2) > 0x80u )
        {
          *a3 = 23;
          goto LABEL_56;
        }
        break;
      case 5:
        v86 = 0LL;
        if ( v81[0] != 8 )
        {
          *a3 = 22;
          goto LABEL_56;
        }
        v87 = _byteswap_ulong(*((_DWORD *)NdisGetDataBuffer(v7, 8u, &v86, 1u, 0) + 1));
        break;
      case 24:
        v104 = 0LL;
        v105 = 0LL;
        if ( v81[0] > 0x18u )
        {
          *a3 = 24;
          goto LABEL_56;
        }
        v22 = *((_BYTE *)NdisGetDataBuffer(v7, v81[0], &v104, 1u, 0) + 2);
        if ( v22 > 0x80u || v22 > 0x40u && v81[0] < 0x18u || v22 && v81[0] < 0x10u )
        {
          *a3 = 24;
          goto LABEL_56;
        }
        break;
      case 25:
        if ( (*(_BYTE *)(v9 + 412) & 0x40) != 0 && (v81[0] < 0x18u || ((LOBYTE(v81[0]) - 8) & 0xF) != 0) )
          *a3 = 25;
        break;
      default:
        if ( v83 == 31 && (*(_BYTE *)(v9 + 412) & 0x40) != 0 && v81[0] < 0x10u )
        {
          *a3 = 26;
          goto LABEL_56;
        }
        break;
    }
    if ( *a3 != 43 )
      break;
    v24 = v81[0];
    if ( v81[0] )
    {
      v25 = v81[0] + v7->CurrentMdlOffset;
      if ( v25 >= *(_DWORD *)(v7->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v7, v81[0], 0, 0LL);
      }
      else
      {
        v7->DataOffset += v81[0];
        v7->DataLength -= v24;
        v7->CurrentMdlOffset = v25;
      }
    }
    v15 += v81[0];
  }
LABEL_56:
  NetioRetreatNetBuffer(v7, v15, 0LL, v21);
  if ( v7->DataLength != v15 )
  {
    if ( *a3 == 43 )
      *a3 = 27;
    result = v5[1];
    *(_DWORD *)(result + 140) = -1073741285;
    return result;
  }
  if ( (byte_1C0207DE5 & 2) != 0 )
    IppTraceNeighborDiscovery(v9, v89, **(_QWORD **)(v5[26] + 16LL), 18LL);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v9 + 392), &LockHandle);
  while ( *(_DWORD *)(v9 + 400) )
    ;
  if ( (*(_BYTE *)(v9 + 408) & 2) != 0 || (*(_BYTE *)(v9 + 409) & 8) == 0 )
    goto LABEL_183;
  v26 = *(_QWORD *)(v9 + 48);
  *(_BYTE *)(v9 + 496) = 1;
  if ( (*(_DWORD *)(v26 + 36) & 2) != 0 )
  {
    v28 = (_DWORD *)(v9 + 488);
    goto LABEL_71;
  }
  PotentialRouterUnderLock = Ipv6pFindPotentialRouterUnderLock(v9, v5[32]);
  if ( !PotentialRouterUnderLock )
  {
LABEL_183:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    result = v5[1];
    *(_DWORD *)(result + 140) = 0;
    return result;
  }
  v62 = *(_DWORD *)(PotentialRouterUnderLock + 24) == 5;
  v28 = (_DWORD *)(PotentialRouterUnderLock + 16);
  *(_BYTE *)(PotentialRouterUnderLock + 28) = 1;
  if ( !v62 )
  {
    *(_DWORD *)(PotentialRouterUnderLock + 24) = 5;
    Ipv6NotifyPotentialRouterChange(v9, PotentialRouterUnderLock);
  }
LABEL_71:
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v9 + 296), &v100);
  while ( *(_DWORD *)(v9 + 304) )
    ;
  v29 = v95;
  NeighborUnderNSLock = IppFindNeighborUnderNSLock(v9, v95, v89);
  v86 = NeighborUnderNSLock;
  if ( NeighborUnderNSLock
    || (NeighborUnderNSLock = (_LIST_ENTRY **)IppCreateAndInitializeNeighbor(v9, v29, v89, 1LL),
        (v86 = NeighborUnderNSLock) != 0LL) )
  {
    *((_BYTE *)NeighborUnderNSLock + 69) |= 2u;
    updated = IppUpdateNeighbor((__int64)NeighborUnderNSLock, v90, 0, 1, 0);
  }
  if ( v87 >= 0x500 && v87 <= LODWORD(v29[2].Blink->Blink) )
  {
    Blink = v29->Blink;
    HIDWORD(v29[5].Flink) = v87;
    IppUpdateInterfaceMtuUnderLock(Blink);
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v100);
  v35 = *(_BYTE *)(v9 + 409);
  if ( (v35 & 4) != 0 )
  {
    *(_BYTE *)(v9 + 409) = v35 & 0xFB;
    Ipv6pResetAutoConfiguredSettings(v9, 8LL);
  }
  LOBYTE(v33) = (v20 & 0x40) != 0;
  LOBYTE(v32) = (unsigned __int8)v20 >> 7;
  LOBYTE(v34) = 1;
  IppUpdateInterfaceConfigurationFlags(v9, v32, v33, v34, 0);
  v37 = v88;
  if ( (v88 || (*(_DWORD *)(*(_QWORD *)(v9 + 48) + 36LL) & 2) == 0) && *v28 < 3u )
  {
    v28[1] = 0;
    *v28 = 0;
  }
  LOBYTE(v36) = 1;
  IppScheduleActiveReferenceProcessing(v9, 0, v36, 1, 2);
  if ( v85 && v85 != *(_DWORD *)(v9 + 448) )
  {
    v38 = v85;
    *(_DWORD *)(v9 + 448) = v85;
    *(_DWORD *)(v9 + 452) = IppNeighborReachableTicks(v38);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( updated )
    IppFragmentPackets(Ipv6Global, updated);
  v39 = v93;
  v40 = v93[4];
  if ( v40 )
    *(_BYTE *)(v9 + 464) = v40;
  v41 = *((_DWORD *)v39 + 3);
  if ( v41 )
    *(_DWORD *)(v9 + 456) = IppMillisecondsToTicks(_byteswap_ulong(v41));
  v42 = v20;
  v43 = (__int64)v86;
  v44 = 2 * v37;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v45 = si128.m128i_i32[(v42 >> 3) & 3];
  if ( v45 == -1 )
    v45 = 256;
  v88 = v45;
  IppUpdateAutoConfiguredRoute(v9, (_DWORD)v89, (_DWORD)v86, (unsigned int)&in6addr_any, 0, v44, v45);
  v46 = v7->CurrentMdl;
  v47 = 16;
  v48 = v7->CurrentMdlOffset + 16;
  v85 = 16;
  if ( v48 >= v46->ByteCount )
  {
    NdisAdvanceNetBufferDataStart(v7, 0x10u, 0, 0LL);
  }
  else
  {
    v7->DataOffset += 16;
    v7->DataLength -= 16;
    v7->CurrentMdlOffset = v48;
  }
  if ( (unsigned __int8)NetioPhParseIpv6TlvNdOption(v7, &v83, v81) )
  {
    v50 = v88;
    while ( v83 != 3 )
    {
      if ( v83 == 24 )
      {
        v107 = 0LL;
        v106 = 0LL;
        v102 = 0LL;
        v51 = NdisGetDataBuffer(v7, v81[0], &v106, 1u, 0);
        v111 = _mm_load_si128((const __m128i *)&_xmm);
        v50 = v111.m128i_i32[((unsigned __int64)*((unsigned __int8 *)v51 + 3) >> 3) & 3];
        if ( v50 != -1 )
        {
          v52 = _byteswap_ulong(v51[1]);
          v53 = 2 * v52;
          if ( (2 * v52) >> 1 != v52 )
            v53 = -1;
          v54 = *((_BYTE *)v51 + 2);
          CopyPrefix(&v102, v51 + 2, v54, 16LL);
          AlignOffset = v54;
          v43 = (__int64)v86;
          IppUpdateAutoConfiguredRoute(v9, (_DWORD)v89, (_DWORD)v86, (unsigned int)&v102, AlignOffset, v53, v50);
          if ( v44 <= v53 )
            v53 = v44;
          v44 = v53;
          v47 = v85;
          goto LABEL_160;
        }
LABEL_159:
        v43 = (__int64)v86;
LABEL_160:
        v72 = v81[0];
        if ( v81[0] )
        {
          v73 = v81[0] + v7->CurrentMdlOffset;
          if ( v73 >= *(_DWORD *)(v7->Link.Region + 40) )
          {
            NdisAdvanceNetBufferDataStart(v7, v81[0], 0, 0LL);
          }
          else
          {
            v7->DataOffset += v81[0];
            v7->DataLength -= v72;
            v7->CurrentMdlOffset = v73;
          }
        }
        goto LABEL_164;
      }
      if ( v83 == 25 )
      {
        if ( (*(_BYTE *)(v9 + 412) & 0x40) == 0 )
          goto LABEL_159;
        Ipv6pUpdateRDNSS(v9, v7, v89, (unsigned int)v91, v84);
      }
      else
      {
        if ( v83 != 31 || (*(_BYTE *)(v9 + 412) & 0x40) == 0 )
          goto LABEL_159;
        Ipv6pUpdateDNSSL(v9, v7, v89, (unsigned int)v91, v84);
      }
      v43 = (__int64)v86;
LABEL_164:
      v47 += v81[0];
      v85 = v47;
      if ( !(unsigned __int8)NetioPhParseIpv6TlvNdOption(v7, &v83, v81) )
      {
        v5 = v96;
        goto LABEL_166;
      }
    }
    memset(v109, 0, sizeof(v109));
    v101 = 0LL;
    v55 = (char *)NdisGetDataBuffer(v7, v81[0], v109, 1u, 0);
    v56 = _byteswap_ulong(*((_DWORD *)v55 + 1));
    v82 = v55[2];
    LODWORD(v90) = v82;
    v57 = 2 * v56;
    v58 = _byteswap_ulong(*((_DWORD *)v55 + 2));
    if ( (2 * v56) >> 1 != v56 )
      v57 = -1;
    v59 = 2 * v58;
    if ( (2 * v58) >> 1 != v58 )
      v59 = -1;
    v88 = v59;
    v60 = v59;
    if ( v44 <= v59 )
      v60 = v44;
    v44 = v60;
    CopyPrefix(&v101, v55 + 16, v82, 16LL);
    LOBYTE(v61) = v101;
    if ( (_BYTE)v101 == 0xFE )
      v62 = (BYTE1(v101) & 0xC0) == 0x80;
    else
      v62 = (_BYTE)v101 == 0xFF;
    if ( v62 )
    {
LABEL_158:
      v47 = v85;
      goto LABEL_159;
    }
    v63 = v55[3];
    if ( v63 < 0 && !(unsigned __int8)Ipv6pPrefixCanBeShared(v9, (unsigned int)v90) )
    {
      v99 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      v66 = -1;
      v98[0] = -1;
      if ( v57 != -1 )
        v66 = v57 >> 1;
      v98[2] = v66;
      v98[1] = v66;
      v98[3] = v50;
      IppUpdateUnicastRoute(3 - (v57 != 0), v9, 0, (unsigned int)&v101, v64, v65, v65, 3, (__int64)v98, v65);
      v63 = v55[3];
      LOBYTE(v61) = v101;
    }
    if ( (v63 & 1) != 0 )
    {
      IppUpdateAutoConfiguredRoute(v9, (_DWORD)v89, (_DWORD)v86, (unsigned int)&v101, v82, v57, v50);
      v63 = v55[3];
      LOBYTE(v61) = v101;
    }
    if ( (_BYTE)v61 != 0xFE || (BYTE1(v101) & 0xC0) != 0xC0 )
    {
      if ( (v63 & 0x10) != 0 )
        LOBYTE(v61) = v55[15];
      else
        LOBYTE(v61) = (v63 & 0x40) != 0 ? *(_BYTE *)(v9 + 466) : 0;
      if ( (_BYTE)v61 )
      {
        v67 = v82;
        if ( (unsigned __int8)v61 > v82 )
          goto LABEL_144;
        Ipv6pUpdateSitePrefix(0, v9, (unsigned int)&v101, v61, v57, v88);
        v63 = v55[3];
      }
    }
    v67 = v82;
LABEL_144:
    if ( (v63 & 0x40) != 0 )
    {
      if ( v88 <= v57 )
      {
        v68 = *(unsigned __int8 *)(*(_QWORD *)(v9 + 48) + 11LL);
        if ( v68 + v67 == 128 )
        {
          if ( (unsigned __int8)Ipv6pPrefixCanBeShared(v9, v67) )
          {
            v80 = v70;
            LOBYTE(v70) = v71;
            Ipv6pUpdateSitePrefix(1, v9, (unsigned int)&v101, v70, v57, v80);
          }
          else
          {
            LOBYTE(v69) = v71;
            Ipv6pUpdateAutoConfiguredAddresses(v9, (unsigned int)&v101, v69, v57, v70, 0, (__int64)v89);
          }
        }
        else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
               && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            11LL,
            &WPP_4dcdb6bd13e5312eeb46c93fa970ec92_Traceguids,
            v67,
            v68);
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_4dcdb6bd13e5312eeb46c93fa970ec92_Traceguids);
      }
    }
    goto LABEL_158;
  }
LABEL_166:
  NetioRetreatNetBuffer(v7, v47, 0LL, v49);
  if ( v84[0] )
  {
    v97[0] = 1LL;
    v97[1] = 0LL;
    v97[2] = 0LL;
    Ipv6pNotifyRouterInformationChange(v9, v74, v97);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v9 + 392), &LockHandle);
  while ( *(_DWORD *)(v9 + 400) )
    ;
  if ( (*(_BYTE *)(v9 + 408) & 2) == 0 && (*(_DWORD *)(*(_QWORD *)(v9 + 48) + 36LL) & 2) == 0 )
  {
    v75 = Ipv6pFindPotentialRouterUnderLock(v9, v5[32]);
    if ( v75 )
    {
      if ( !*(_DWORD *)(v75 + 20) )
      {
        *(_DWORD *)(v75 + 16) = 3;
        if ( v44 >= 0xE10 )
          v76 = v44 >> 1;
        else
          v76 = 1800;
        v77 = v91;
        v78 = v76 + v91;
        *(_DWORD *)(v75 + 20) = v76 + v91;
        if ( v78 )
          v13 = v78;
        else
          *(_DWORD *)(v75 + 20) = 1;
        IppTimerUpdateNextExpirationTick(v77, v13);
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  result = v5[1];
  *(_DWORD *)(result + 140) = 0;
  if ( v43 )
    return IppDereferenceNeighbor(v43);
  return result;
}
