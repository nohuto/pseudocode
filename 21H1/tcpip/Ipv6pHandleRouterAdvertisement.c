/*
 * XREFs of Ipv6pHandleRouterAdvertisement @ 0x1C002E764
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C006E0C0 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     Ipv6pUpdateSitePrefix @ 0x1C00214F8 (Ipv6pUpdateSitePrefix.c)
 *     CopyPrefix @ 0x1C00216E8 (CopyPrefix.c)
 *     Ipv6pPrefixCanBeShared @ 0x1C002F55C (Ipv6pPrefixCanBeShared.c)
 *     NetioRetreatNetBuffer @ 0x1C002F650 (NetioRetreatNetBuffer.c)
 *     IppUpdateUnicastRoute @ 0x1C002F8CC (IppUpdateUnicastRoute.c)
 *     IppFragmentPackets @ 0x1C0035DF0 (IppFragmentPackets.c)
 *     IppDereferenceNeighbor @ 0x1C006DC40 (IppDereferenceNeighbor.c)
 *     IppUpdateNeighbor @ 0x1C006EFDC (IppUpdateNeighbor.c)
 *     IppFindNeighborUnderNSLock @ 0x1C006F368 (IppFindNeighborUnderNSLock.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C006FE18 (IppCreateAndInitializeNeighbor.c)
 *     Ipv6AddressScope @ 0x1C0072F70 (Ipv6AddressScope.c)
 *     Ipv6pUpdateAutoConfiguredAddresses @ 0x1C007BA14 (Ipv6pUpdateAutoConfiguredAddresses.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C007D65C (IppTimerUpdateNextExpirationTick.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C007DBA8 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppUpdateInterfaceMtuUnderLock @ 0x1C007E248 (IppUpdateInterfaceMtuUnderLock.c)
 *     IppMillisecondsToTicks @ 0x1C007E27C (IppMillisecondsToTicks.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C007EAFC (IppScheduleActiveReferenceProcessing.c)
 *     IppUpdateAutoConfiguredRoute @ 0x1C0080944 (IppUpdateAutoConfiguredRoute.c)
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C0082114 (Ipv6pResetAutoConfiguredSettings.c)
 *     IppNeighborReachableTicks @ 0x1C009A7EC (IppNeighborReachableTicks.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1C00F00DC (WPP_SF_.c)
 *     WPP_SF_Dd @ 0x1C00F1680 (WPP_SF_Dd.c)
 *     IppTraceNeighborDiscovery @ 0x1C0162D6C (IppTraceNeighborDiscovery.c)
 *     Ipv6NotifyPotentialRouterChange @ 0x1C0193130 (Ipv6NotifyPotentialRouterChange.c)
 *     Ipv6pFindPotentialRouterUnderLock @ 0x1C0193CC4 (Ipv6pFindPotentialRouterUnderLock.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x1C0194520 (Ipv6pNotifyRouterInformationChange.c)
 *     Ipv6pUpdateDNSSL @ 0x1C019552C (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C0195A10 (Ipv6pUpdateRDNSS.c)
 */

__int64 __fastcall Ipv6pHandleRouterAdvertisement(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  __int64 v3; // rax
  void *v4; // r9
  _QWORD *v5; // r13
  struct _NET_BUFFER *v7; // rsi
  __int64 v9; // rax
  __int64 v10; // r14
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rax
  unsigned __int64 v14; // rcx
  __int64 v15; // rax
  __int64 result; // rax
  unsigned __int16 v17; // di
  unsigned int v18; // r12d
  unsigned __int8 *DataBuffer; // rax
  PMDL CurrentMdl; // rcx
  unsigned __int8 *v21; // rdx
  unsigned int v22; // eax
  unsigned __int64 v23; // rbx
  __int64 v24; // r9
  unsigned __int8 v25; // cl
  unsigned int v26; // ecx
  int v27; // edx
  unsigned int v28; // r8d
  __int64 v29; // rax
  __int64 PotentialRouterUnderLock; // rax
  _DWORD *v31; // rdi
  __int64 v32; // r15
  __int64 NeighborUnderNSLock; // rax
  __int64 v34; // r9
  __int64 v35; // rcx
  int v36; // edx
  int v37; // r8d
  int v38; // r9d
  char v39; // al
  int v40; // r8d
  unsigned int v41; // r15d
  __int64 v42; // rcx
  unsigned __int8 *v43; // rcx
  unsigned __int8 v44; // al
  unsigned int v45; // ecx
  unsigned __int64 v46; // rax
  __int64 v47; // rbx
  unsigned int v48; // r15d
  unsigned int v49; // edi
  PMDL v50; // rax
  unsigned __int16 v51; // di
  unsigned int v52; // ecx
  __int64 v53; // r9
  unsigned int v54; // r13d
  unsigned __int8 *v55; // rax
  unsigned __int32 v56; // ecx
  unsigned int v57; // edi
  unsigned __int8 v58; // bl
  PVOID v59; // rdi
  unsigned __int32 v60; // edx
  unsigned int v61; // ebx
  unsigned __int32 v62; // ecx
  unsigned int v63; // edx
  unsigned int v64; // eax
  char v65; // r9
  bool v66; // zf
  char v67; // r8
  char v68; // dl
  __int64 v69; // r10
  int v70; // eax
  unsigned __int8 v71; // r9
  unsigned __int8 v72; // r10
  int v73; // r8d
  int v74; // r8d
  int v75; // r9d
  unsigned __int8 v76; // r10
  int v77; // edx
  unsigned int v78; // ecx
  __int64 v79; // rdx
  __int64 v80; // rax
  int v81; // r15d
  unsigned int v82; // r8d
  unsigned int v83; // ecx
  int AlignOffset; // [rsp+20h] [rbp-E0h]
  char AlignOffseta; // [rsp+20h] [rbp-E0h]
  _WORD v86[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int8 v87; // [rsp+54h] [rbp-ACh]
  char v88; // [rsp+55h] [rbp-ABh] BYREF
  _BYTE v89[2]; // [rsp+56h] [rbp-AAh] BYREF
  unsigned __int32 v90; // [rsp+58h] [rbp-A8h]
  __int64 v91; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int32 v92; // [rsp+68h] [rbp-98h]
  unsigned int v93; // [rsp+6Ch] [rbp-94h]
  void *v94; // [rsp+70h] [rbp-90h]
  PVOID v95; // [rsp+78h] [rbp-88h]
  unsigned __int64 v96; // [rsp+80h] [rbp-80h]
  __int64 updated; // [rsp+88h] [rbp-78h]
  unsigned __int8 *v98; // [rsp+90h] [rbp-70h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-68h] BYREF
  __int64 v100; // [rsp+B0h] [rbp-50h]
  _QWORD *v101; // [rsp+B8h] [rbp-48h]
  _QWORD v102[3]; // [rsp+C0h] [rbp-40h] BYREF
  _DWORD v103[4]; // [rsp+D8h] [rbp-28h] BYREF
  __m128i v104; // [rsp+E8h] [rbp-18h]
  struct _KLOCK_QUEUE_HANDLE v105; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v106; // [rsp+110h] [rbp+10h] BYREF
  __int128 v107; // [rsp+120h] [rbp+20h] BYREF
  __int128 Storage; // [rsp+130h] [rbp+30h] BYREF
  __int128 v109; // [rsp+140h] [rbp+40h] BYREF
  __int64 v110; // [rsp+150h] [rbp+50h]
  __int128 v111; // [rsp+158h] [rbp+58h] BYREF
  __int64 v112; // [rsp+168h] [rbp+68h]
  _OWORD v113[2]; // [rsp+170h] [rbp+70h] BYREF
  _OWORD v114[2]; // [rsp+190h] [rbp+90h] BYREF
  __m128i si128; // [rsp+1B0h] [rbp+B0h]
  __m128i v116; // [rsp+1C0h] [rbp+C0h]
  char v117[32]; // [rsp+1D0h] [rbp+D0h] BYREF

  v3 = a2[1];
  v4 = (void *)a2[3];
  v5 = a2;
  v101 = a2;
  v94 = v4;
  v7 = *(struct _NET_BUFFER **)(v3 + 8);
  v9 = a2[26];
  v95 = 0LL;
  v92 = 0;
  updated = 0LL;
  v10 = *(_QWORD *)(v9 + 8);
  Storage = 0LL;
  v88 = 0;
  v86[0] = 0;
  v11 = *(_QWORD *)(v10 + 48);
  v89[0] = 0;
  v87 = *(_BYTE *)(v11 + 10);
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v105, 0, sizeof(v105));
  v12 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v13 = v5[27];
  v14 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL - v12) >> 1;
  *a3 = 28;
  v100 = v13;
  v15 = v5[34];
  v96 = (v12 + v14) >> 8;
  if ( *(_BYTE *)(v15 + 7) != 0xFF )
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
  v17 = 16;
  if ( v7->DataLength < 0x10 )
  {
    result = v5[1];
    *(_DWORD *)(result + 140) = -1073741285;
    *a3 = 20;
    return result;
  }
  v18 = 1;
  DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v7, 0x10u, &Storage, 1u, 0);
  CurrentMdl = v7->CurrentMdl;
  v21 = DataBuffer;
  v98 = DataBuffer;
  v22 = v7->CurrentMdlOffset + 16;
  if ( v22 >= CurrentMdl->ByteCount )
  {
    NdisAdvanceNetBufferDataStart(v7, 0x10u, 0, 0LL);
    v21 = v98;
  }
  else
  {
    v7->DataOffset += 16;
    v7->DataLength -= 16;
    v7->CurrentMdlOffset = v22;
  }
  v23 = v21[5];
  v93 = (unsigned __int16)__ROR2__(*((_WORD *)v21 + 3), 8);
  v90 = _byteswap_ulong(*((_DWORD *)v21 + 2));
  if ( (unsigned __int8)NetioPhParseIpv6TlvNdOption(v7, &v88, v86) )
  {
    while ( 1 )
    {
      switch ( v88 )
      {
        case 1:
          if ( (*(_DWORD *)(*(_QWORD *)(v10 + 48) + 36LL) & 0x210) == 0x10 )
          {
            if ( v86[0] != v87 + 2LL )
            {
              *a3 = 21;
              goto LABEL_54;
            }
            v26 = v7->CurrentMdlOffset + 2;
            if ( v26 >= *(_DWORD *)(v7->Link.Region + 40) )
            {
              NdisAdvanceNetBufferDataStart(v7, 2u, 0, 0LL);
            }
            else
            {
              v7->DataOffset += 2;
              v7->DataLength -= 2;
              v7->CurrentMdlOffset = v26;
            }
            v17 += 2;
            v86[0] -= 2;
            v95 = NdisGetDataBuffer(v7, v86[0], v117, 1u, 0);
          }
          break;
        case 3:
          memset(v113, 0, sizeof(v113));
          if ( v86[0] != 32 || *((_BYTE *)NdisGetDataBuffer(v7, 0x20u, v113, 1u, 0) + 2) > 0x80u )
          {
            *a3 = 23;
            goto LABEL_54;
          }
          break;
        case 5:
          v91 = 0LL;
          if ( v86[0] != 8 )
          {
            *a3 = 22;
            goto LABEL_54;
          }
          v92 = _byteswap_ulong(*((_DWORD *)NdisGetDataBuffer(v7, 8u, &v91, 1u, 0) + 1));
          break;
        case 24:
          v109 = 0LL;
          v110 = 0LL;
          if ( v86[0] > 0x18u )
          {
            *a3 = 24;
            goto LABEL_54;
          }
          v25 = *((_BYTE *)NdisGetDataBuffer(v7, v86[0], &v109, 1u, 0) + 2);
          if ( v25 > 0x80u || v25 > 0x40u && v86[0] < 0x18u || v25 && v86[0] < 0x10u )
          {
            *a3 = 24;
            goto LABEL_54;
          }
          break;
        case 25:
          if ( (*(_BYTE *)(v10 + 412) & 0x40) != 0 && (v86[0] < 0x18u || ((LOBYTE(v86[0]) - 8) & 0xF) != 0) )
            *a3 = 25;
          break;
        default:
          if ( v88 == 31 && (*(_BYTE *)(v10 + 412) & 0x40) != 0 && v86[0] < 0x10u )
          {
            *a3 = 26;
            goto LABEL_54;
          }
          break;
      }
      if ( *a3 == 28 )
      {
        v27 = v86[0];
        if ( v86[0] )
        {
          v28 = v86[0] + v7->CurrentMdlOffset;
          if ( v28 >= *(_DWORD *)(v7->Link.Region + 40) )
          {
            NdisAdvanceNetBufferDataStart(v7, v86[0], 0, 0LL);
          }
          else
          {
            v7->DataOffset += v86[0];
            v7->DataLength -= v27;
            v7->CurrentMdlOffset = v28;
          }
        }
        v17 += v86[0];
        if ( (unsigned __int8)NetioPhParseIpv6TlvNdOption(v7, &v88, v86) )
          continue;
      }
      break;
    }
  }
LABEL_54:
  NetioRetreatNetBuffer(v7, v17, 0LL, v24);
  if ( v7->DataLength != v17 )
  {
    if ( *a3 == 28 )
      *a3 = 27;
    result = v5[1];
    *(_DWORD *)(result + 140) = -1073741285;
    return result;
  }
  if ( (byte_1C0206C45 & 2) != 0 )
    IppTraceNeighborDiscovery(v10, v94, **(_QWORD **)(v5[26] + 16LL), 18LL);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v10 + 392), &LockHandle);
  while ( *(_DWORD *)(v10 + 400) )
    ;
  if ( (*(_BYTE *)(v10 + 408) & 2) != 0 || (*(_BYTE *)(v10 + 409) & 8) == 0 )
    goto LABEL_181;
  v29 = *(_QWORD *)(v10 + 48);
  *(_BYTE *)(v10 + 496) = 1;
  if ( (*(_DWORD *)(v29 + 36) & 2) != 0 )
  {
    v31 = (_DWORD *)(v10 + 488);
    goto LABEL_69;
  }
  PotentialRouterUnderLock = Ipv6pFindPotentialRouterUnderLock(v10, v5[32]);
  if ( !PotentialRouterUnderLock )
  {
LABEL_181:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    result = v5[1];
    *(_DWORD *)(result + 140) = 0;
    return result;
  }
  v66 = *(_DWORD *)(PotentialRouterUnderLock + 24) == 5;
  v31 = (_DWORD *)(PotentialRouterUnderLock + 16);
  *(_BYTE *)(PotentialRouterUnderLock + 28) = 1;
  if ( !v66 )
  {
    *(_DWORD *)(PotentialRouterUnderLock + 24) = 5;
    Ipv6NotifyPotentialRouterChange(v10, PotentialRouterUnderLock);
  }
LABEL_69:
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 296), &v105);
  while ( *(_DWORD *)(v10 + 304) )
    ;
  v32 = v100;
  NeighborUnderNSLock = IppFindNeighborUnderNSLock(v10, v100, v94);
  v91 = NeighborUnderNSLock;
  if ( NeighborUnderNSLock
    || (NeighborUnderNSLock = IppCreateAndInitializeNeighbor(v10, v32, v94, 1LL), (v91 = NeighborUnderNSLock) != 0) )
  {
    *(_BYTE *)(NeighborUnderNSLock + 69) |= 2u;
    LOBYTE(v34) = 1;
    LOBYTE(AlignOffset) = 0;
    updated = IppUpdateNeighbor(NeighborUnderNSLock, v95, 0LL, v34, AlignOffset);
  }
  if ( v92 >= 0x500 && v92 <= *(_DWORD *)(*(_QWORD *)(v32 + 40) + 8LL) )
  {
    v35 = *(_QWORD *)(v32 + 8);
    *(_DWORD *)(v32 + 84) = v92;
    IppUpdateInterfaceMtuUnderLock(v35);
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v105);
  v39 = *(_BYTE *)(v10 + 409);
  if ( (v39 & 4) != 0 )
  {
    *(_BYTE *)(v10 + 409) = v39 & 0xFB;
    Ipv6pResetAutoConfiguredSettings(v10, 8LL);
  }
  LOBYTE(v37) = (v23 & 0x40) != 0;
  LOBYTE(v36) = (unsigned __int8)v23 >> 7;
  LOBYTE(v38) = 1;
  IppUpdateInterfaceConfigurationFlags(v10, v36, v37, v38, 0);
  v41 = v93;
  if ( (v93 || (*(_DWORD *)(*(_QWORD *)(v10 + 48) + 36LL) & 2) == 0) && *v31 < 3u )
  {
    v31[1] = 0;
    *v31 = 0;
  }
  LOBYTE(v40) = 1;
  IppScheduleActiveReferenceProcessing(v10, 0, v40, 1, 2);
  if ( v90 && v90 != *(_DWORD *)(v10 + 448) )
  {
    v42 = v90;
    *(_DWORD *)(v10 + 448) = v90;
    *(_DWORD *)(v10 + 452) = IppNeighborReachableTicks(v42);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( updated )
    IppFragmentPackets(&Ipv6Global, updated);
  v43 = v98;
  v44 = v98[4];
  if ( v44 )
    *(_BYTE *)(v10 + 464) = v44;
  v45 = *((_DWORD *)v43 + 3);
  if ( v45 )
    *(_DWORD *)(v10 + 456) = IppMillisecondsToTicks(_byteswap_ulong(v45));
  v46 = v23;
  v47 = v91;
  v48 = 2 * v41;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v49 = si128.m128i_u32[(v46 >> 3) & 3];
  if ( v49 == -1 )
    v49 = 256;
  v93 = v49;
  IppUpdateAutoConfiguredRoute(v10, (_DWORD)v94, v91, (unsigned int)&in6addr_any, 0, v48, v49);
  v50 = v7->CurrentMdl;
  v51 = 16;
  v52 = v7->CurrentMdlOffset + 16;
  LOWORD(v90) = 16;
  if ( v52 >= v50->ByteCount )
  {
    NdisAdvanceNetBufferDataStart(v7, 0x10u, 0, 0LL);
  }
  else
  {
    v7->DataOffset += 16;
    v7->DataLength -= 16;
    v7->CurrentMdlOffset = v52;
  }
  if ( (unsigned __int8)NetioPhParseIpv6TlvNdOption(v7, &v88, v86) )
  {
    v54 = v93;
    while ( v88 != 3 )
    {
      if ( v88 == 24 )
      {
        v112 = 0LL;
        v111 = 0LL;
        v107 = 0LL;
        v55 = (unsigned __int8 *)NdisGetDataBuffer(v7, v86[0], &v111, 1u, 0);
        v116 = _mm_load_si128((const __m128i *)&_xmm);
        v54 = v116.m128i_u32[((unsigned __int64)v55[3] >> 3) & 3];
        if ( v54 != -1 )
        {
          v56 = _byteswap_ulong(*((_DWORD *)v55 + 1));
          v57 = 2 * v56;
          if ( (2 * v56) >> 1 != v56 )
            v57 = -1;
          v58 = v55[2];
          CopyPrefix((__int64)&v107, (char *)v55 + 8, v58, 0x10u);
          AlignOffseta = v58;
          v47 = v91;
          IppUpdateAutoConfiguredRoute(v10, (_DWORD)v94, v91, (unsigned int)&v107, AlignOffseta, v57, v54);
          if ( v48 <= v57 )
            v57 = v48;
          v48 = v57;
          v51 = v90;
          goto LABEL_158;
        }
LABEL_157:
        v47 = v91;
LABEL_158:
        v77 = v86[0];
        if ( v86[0] )
        {
          v78 = v86[0] + v7->CurrentMdlOffset;
          if ( v78 >= *(_DWORD *)(v7->Link.Region + 40) )
          {
            NdisAdvanceNetBufferDataStart(v7, v86[0], 0, 0LL);
          }
          else
          {
            v7->DataOffset += v86[0];
            v7->DataLength -= v77;
            v7->CurrentMdlOffset = v78;
          }
        }
        goto LABEL_162;
      }
      if ( v88 == 25 )
      {
        if ( (*(_BYTE *)(v10 + 412) & 0x40) == 0 )
          goto LABEL_157;
        Ipv6pUpdateRDNSS(v10, v7, v94, (unsigned int)v96, v89);
      }
      else
      {
        if ( v88 != 31 || (*(_BYTE *)(v10 + 412) & 0x40) == 0 )
          goto LABEL_157;
        Ipv6pUpdateDNSSL(v10, v7, v94, (unsigned int)v96, v89);
      }
      v47 = v91;
LABEL_162:
      v51 += v86[0];
      LOWORD(v90) = v51;
      if ( !(unsigned __int8)NetioPhParseIpv6TlvNdOption(v7, &v88, v86) )
      {
        v5 = v101;
        goto LABEL_164;
      }
    }
    memset(v114, 0, sizeof(v114));
    v106 = 0LL;
    v59 = NdisGetDataBuffer(v7, v86[0], v114, 1u, 0);
    v60 = _byteswap_ulong(*((_DWORD *)v59 + 1));
    v87 = *((_BYTE *)v59 + 2);
    LODWORD(v95) = v87;
    v61 = 2 * v60;
    v62 = _byteswap_ulong(*((_DWORD *)v59 + 2));
    if ( (2 * v60) >> 1 != v60 )
      v61 = -1;
    v63 = 2 * v62;
    if ( (2 * v62) >> 1 != v62 )
      v63 = -1;
    v93 = v63;
    v64 = v63;
    if ( v48 <= v63 )
      v64 = v48;
    v48 = v64;
    CopyPrefix((__int64)&v106, (char *)v59 + 16, v87, 0x10u);
    v65 = v106;
    if ( (_BYTE)v106 == 0xFE )
      v66 = (BYTE1(v106) & 0xC0) == 0x80;
    else
      v66 = (_BYTE)v106 == 0xFF;
    if ( v66 )
    {
LABEL_156:
      v51 = v90;
      goto LABEL_157;
    }
    v67 = *((_BYTE *)v59 + 3);
    if ( v67 < 0 && !(unsigned __int8)Ipv6pPrefixCanBeShared(v10, (unsigned int)v95) )
    {
      v104 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      v70 = -1;
      v103[0] = -1;
      if ( v61 != -1 )
        v70 = v61 >> 1;
      v103[2] = v70;
      v103[1] = v70;
      v103[3] = v54;
      IppUpdateUnicastRoute(3 - (v61 != 0), v10, 0, (unsigned int)&v106, v68, v69, v69, 3, (__int64)v103, v69);
      v67 = *((_BYTE *)v59 + 3);
      v65 = v106;
    }
    if ( (v67 & 1) != 0 )
    {
      IppUpdateAutoConfiguredRoute(v10, (_DWORD)v94, v91, (unsigned int)&v106, v87, v61, v54);
      v67 = *((_BYTE *)v59 + 3);
      v65 = v106;
    }
    if ( v65 != -2 || (BYTE1(v106) & 0xC0) != 0xC0 )
    {
      if ( (v67 & 0x10) != 0 )
        v71 = *((_BYTE *)v59 + 15);
      else
        v71 = (v67 & 0x40) != 0 ? *(_BYTE *)(v10 + 466) : 0;
      if ( v71 )
      {
        v72 = v87;
        if ( v71 > v87 )
          goto LABEL_142;
        Ipv6pUpdateSitePrefix(0, (__int64 *)v10, (__int64)&v106, v71, v61, v93);
        v67 = *((_BYTE *)v59 + 3);
      }
    }
    v72 = v87;
LABEL_142:
    if ( (v67 & 0x40) != 0 )
    {
      if ( v93 <= v61 )
      {
        v73 = *(unsigned __int8 *)(*(_QWORD *)(v10 + 48) + 11LL);
        if ( v73 + v72 == 128 )
        {
          if ( (unsigned __int8)Ipv6pPrefixCanBeShared(v10, v72) )
          {
            Ipv6pUpdateSitePrefix(1, (__int64 *)v10, (__int64)&v106, v76, v61, v75);
          }
          else
          {
            LOBYTE(v74) = v76;
            Ipv6pUpdateAutoConfiguredAddresses(v10, (unsigned int)&v106, v74, v61, v75, 0, v94);
          }
        }
        else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
               && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            11LL,
            &WPP_2939430b60a33b78092c57b11f59cfd2_Traceguids,
            v72,
            v73);
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_2939430b60a33b78092c57b11f59cfd2_Traceguids);
      }
    }
    goto LABEL_156;
  }
LABEL_164:
  NetioRetreatNetBuffer(v7, v51, 0LL, v53);
  if ( v89[0] )
  {
    v102[0] = 1LL;
    v102[1] = 0LL;
    v102[2] = 0LL;
    Ipv6pNotifyRouterInformationChange(v10, v79, v102);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v10 + 392), &LockHandle);
  while ( *(_DWORD *)(v10 + 400) )
    ;
  if ( (*(_BYTE *)(v10 + 408) & 2) == 0 && (*(_DWORD *)(*(_QWORD *)(v10 + 48) + 36LL) & 2) == 0 )
  {
    v80 = Ipv6pFindPotentialRouterUnderLock(v10, v5[32]);
    if ( v80 )
    {
      if ( !*(_DWORD *)(v80 + 20) )
      {
        *(_DWORD *)(v80 + 16) = 3;
        if ( v48 >= 0xE10 )
          v81 = v48 >> 1;
        else
          v81 = 1800;
        v82 = v96;
        v83 = v81 + v96;
        *(_DWORD *)(v80 + 20) = v81 + v96;
        if ( v83 )
          v18 = v83;
        else
          *(_DWORD *)(v80 + 20) = 1;
        IppTimerUpdateNextExpirationTick(v82, v18);
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  result = v5[1];
  *(_DWORD *)(result + 140) = 0;
  if ( v47 )
    return IppDereferenceNeighbor(v47);
  return result;
}
