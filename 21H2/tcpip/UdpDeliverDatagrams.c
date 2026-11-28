/*
 * XREFs of UdpDeliverDatagrams @ 0x1C0075050
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C0073D10 (UdpReceiveDatagrams.c)
 * Callees:
 *     INET_ADDR_EQUAL @ 0x1C00362D8 (INET_ADDR_EQUAL.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C003D048 (RtlAcquireReadLockAtDpcLevel.c)
 *     UdpInspectDatagramAndCreateMessageIndications @ 0x1C0075B70 (UdpInspectDatagramAndCreateMessageIndications.c)
 *     InetFilterDatagramBySessionInformationAf @ 0x1C00767D4 (InetFilterDatagramBySessionInformationAf.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0076804 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     InetInspectReceiveDiscard @ 0x1C0076B3C (InetInspectReceiveDiscard.c)
 *     Feature_2016644411__private_IsEnabledDeviceUsage @ 0x1C00A835C (Feature_2016644411__private_IsEnabledDeviceUsage.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer @ 0x1C00F151C (McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer.c)
 *     UdpEndpointSignalNotificationChannelEvent @ 0x1C011C4F8 (UdpEndpointSignalNotificationChannelEvent.c)
 *     UdpBeginDelivery @ 0x1C011E058 (UdpBeginDelivery.c)
 */

__int64 *__fastcall UdpDeliverDatagrams(__int64 a1, __int64 a2, __int64 a3, _WORD *a4, __int64 *a5, __int64 *a6)
{
  __int64 AlignOffset; // r10
  int v7; // esi
  __int64 v9; // r15
  __int64 v11; // r13
  unsigned int v12; // eax
  unsigned int v13; // ecx
  __int64 v14; // rcx
  __int64 v15; // r12
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  int v19; // eax
  bool v20; // zf
  int v21; // r8d
  char v22; // al
  __int64 v23; // rdi
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 *result; // rax
  __int64 v28; // rcx
  int v29; // edx
  int v30; // r8d
  __int64 *p_MessageIndications; // rdi
  __int64 i; // rbx
  _WORD *DataBuffer; // rsi
  int v34; // r12d
  unsigned int v35; // r13d
  __int64 v36; // rdi
  const IN6_ADDR *v37; // rcx
  struct _NET_BUFFER *v38; // rdi
  unsigned int v39; // r13d
  __int64 v40; // rcx
  __int64 v41; // rax
  unsigned __int64 v42; // rcx
  __int64 *v43; // r15
  __int64 v44; // rcx
  __int64 v45; // rdi
  _QWORD *v46; // rcx
  _DWORD *v47; // rax
  __int64 v48; // rcx
  int v49; // eax
  int v50; // eax
  int v51; // eax
  __int64 v52; // rax
  unsigned int v53; // ecx
  int v54; // eax
  int v55; // eax
  int v56; // edi
  __int64 v57; // rax
  __int64 v58; // rax
  __int64 *v59; // rdi
  bool v60; // al
  int v61; // r9d
  int v62; // edi
  __int64 v63; // rax
  int v64; // ecx
  __int64 v65; // rax
  __int64 v66; // rcx
  _QWORD *v67; // rsi
  _QWORD *v68; // rdi
  _QWORD *v69; // rcx
  __int64 v70; // rax
  unsigned __int64 v71; // rdx
  int v72; // [rsp+60h] [rbp-A0h]
  int v73; // [rsp+64h] [rbp-9Ch]
  unsigned int v74; // [rsp+68h] [rbp-98h] BYREF
  int v75; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned __int16 v76[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v77; // [rsp+74h] [rbp-8Ch]
  __int64 v78; // [rsp+78h] [rbp-88h]
  unsigned int v79; // [rsp+80h] [rbp-80h]
  int v80; // [rsp+84h] [rbp-7Ch]
  __int64 v81; // [rsp+88h] [rbp-78h]
  unsigned int v82; // [rsp+90h] [rbp-70h]
  int v83; // [rsp+94h] [rbp-6Ch]
  __int64 v84; // [rsp+98h] [rbp-68h]
  __int64 *v85; // [rsp+A0h] [rbp-60h]
  __int64 MessageIndications; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v87; // [rsp+B0h] [rbp-50h]
  __int64 *v88; // [rsp+B8h] [rbp-48h] BYREF
  __int64 *v89; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v90; // [rsp+C8h] [rbp-38h]
  _DWORD v91[2]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD *v92; // [rsp+D8h] [rbp-28h]
  __int64 v93; // [rsp+E0h] [rbp-20h]
  __int128 v94; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v95; // [rsp+F8h] [rbp-8h]
  __int128 v96; // [rsp+108h] [rbp+8h]
  _QWORD v97[3]; // [rsp+118h] [rbp+18h] BYREF
  _OWORD v98[7]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v99; // [rsp+1A0h] [rbp+A0h]
  __int64 v100; // [rsp+1A8h] [rbp+A8h]
  __int128 v101; // [rsp+1B0h] [rbp+B0h]
  __int64 v102; // [rsp+1C0h] [rbp+C0h]
  char v103; // [rsp+220h] [rbp+120h]
  unsigned __int16 v105; // [rsp+230h] [rbp+130h] BYREF
  _WORD *v106; // [rsp+238h] [rbp+138h]

  v106 = a4;
  AlignOffset = 0LL;
  v7 = 1;
  v9 = a2;
  v73 = 1;
  MessageIndications = 0LL;
  v103 = 0;
  v82 = 0;
  if ( *(_QWORD *)(a2 + 32) == a1 )
  {
    v11 = *(_QWORD *)(a2 + 224);
    v12 = *(_DWORD *)(a2 + 236);
    v13 = *(_DWORD *)(a2 + 232);
  }
  else if ( a1 == *(_QWORD *)(a2 + 248) )
  {
    v11 = *(_QWORD *)(a2 + 240);
    v12 = *(_DWORD *)(a2 + 260);
    v13 = *(_DWORD *)(a2 + 256);
  }
  else
  {
    v11 = 0LL;
    v12 = 0;
    v13 = 0;
  }
  v79 = v13;
  v14 = *(_QWORD *)(a2 + 288);
  v81 = v11;
  v87 = v12;
  if ( v14 && (*(_DWORD *)(a2 + 20) & 0x800) != 0 )
  {
    if ( *(_QWORD *)(a2 + 304) == a1 )
    {
      v102 = 0LL;
      v17 = *(_QWORD *)(a1 + 48);
      v99 = 0LL;
      v100 = v14;
      v18 = *(_QWORD *)(a1 + 40);
      memset(v98, 0, sizeof(v98));
      v101 = 0LL;
      (*(void (__fastcall **)(__int64, _OWORD *))(v17 + 64))(v18, v98);
      v16 = *(unsigned __int16 *)(v9 + 272);
      AlignOffset = 0LL;
      a4 = v106;
      v15 = v100;
    }
    else
    {
      v15 = -1LL;
      v16 = 0LL;
    }
  }
  else
  {
    v15 = 0LL;
    v16 = 0LL;
  }
  v19 = *(_DWORD *)(v9 + 20) & 0x80000;
  v78 = v15;
  v80 = v16;
  v93 = *(_QWORD *)(v9 + 176);
  v20 = *(_DWORD *)(v9 + 376) == 0;
  v85 = &MessageIndications;
  v21 = v19 != 0 ? 48 : 24;
  if ( v20 )
    v21 = v19 != 0 ? 0x18 : 0;
  _InterlockedDecrement((volatile signed __int32 *)(v9 + 8));
  v22 = *(_BYTE *)(a3 + 16);
  v23 = *(_QWORD *)(a3 + 32);
  v24 = *(_QWORD *)(a3 + 24);
  v83 = v21;
  v90 = v23;
  v84 = v24;
  if ( (v22 & 8) != 0 )
  {
    v25 = v87;
    v77 = v87;
    if ( v87 == -2 )
    {
      *(_DWORD *)(*(_QWORD *)(a3 + 8) + 140LL) = -1073700844;
      v26 = *(_QWORD *)a3;
      result = a5;
      *a5 = *(_QWORD *)a3;
      if ( v26 )
      {
        v28 = UdpBeginDelivery(a1, v26, v25);
        result = a6;
        *a6 = v28;
      }
      return result;
    }
    v79 = v87;
  }
  else
  {
    v25 = v79;
    v77 = v79;
  }
  if ( (v22 & 1) != 0 && (unsigned int)(*(_DWORD *)(v23 + 24) - 1) <= 1 )
  {
    v103 = 1;
    v82 = *(_DWORD *)(*(_QWORD *)(a3 + 8) + 208LL);
  }
  if ( v15
    && (v15 == -1 || (_WORD)v16 != *a4 && (_WORD)v16 || !INET_ADDR_EQUAL(
                                                           *(_WORD *)(a1 + 24),
                                                           *(_QWORD *)(v15 + 16),
                                                           v24)) )
  {
    v72 = AlignOffset;
    if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE6 & 2) != 0 )
    {
      McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v16,
        v25,
        *(_DWORD *)(a3 + 44),
        *(_WORD *)(a1 + 24),
        AlignOffset,
        AlignOffset,
        AlignOffset,
        AlignOffset,
        5,
        1);
      AlignOffset = 0LL;
    }
    v74 = AlignOffset;
    v75 = AlignOffset;
  }
  else
  {
    v72 = InetFilterDatagramBySessionInformationAf(a1, v11, a3);
    if ( !v72 && dword_1C01FFDA4 == 1 && (byte_1C0207DE6 & 2) != 0 )
      McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v29,
        v30,
        *(_DWORD *)(a3 + 44),
        *(_WORD *)(a1 + 24),
        0,
        0LL,
        0,
        0LL,
        6,
        1);
    if ( (unsigned int)((__int64 (*)(void))Feature_2016644411__private_IsEnabledDeviceUsage)() )
      v7 = v72;
    AlignOffset = 0LL;
    v73 = v7;
    v74 = 0;
    v75 = 0;
    if ( v72 )
    {
      v88 = 0LL;
      MessageIndications = UdpInspectDatagramAndCreateMessageIndications(
                             a1,
                             v9,
                             v11,
                             v77,
                             v83,
                             a3,
                             (__int64)v106,
                             (__int64)&v88,
                             (__int64)&v74,
                             (__int64)&v75);
      p_MessageIndications = &MessageIndications;
      if ( MessageIndications )
        p_MessageIndications = v88;
      AlignOffset = 0LL;
      v85 = p_MessageIndications;
    }
  }
  i = *(_QWORD *)a3;
  if ( !i )
    goto LABEL_126;
  while ( 1 )
  {
    DataBuffer = *(_WORD **)(i + 72);
    v34 = -1073741811;
    if ( DataBuffer )
    {
      v35 = v77;
      goto LABEL_58;
    }
    v36 = *(_QWORD *)(i + 8);
    if ( *(int *)(v36 + 140) < 0 )
      break;
    v37 = *(const IN6_ADDR **)(i + 24);
    if ( *(_WORD *)(a1 + 24) == 23 )
    {
      if ( !IN6_IS_ADDR_UNSPECIFIED(v37) )
        goto LABEL_48;
    }
    else if ( *(_DWORD *)v37->u.Byte )
    {
      goto LABEL_48;
    }
    if ( *(_DWORD *)(*(_QWORD *)(i + 32) + 24LL) != 4 )
      goto LABEL_57;
LABEL_48:
    v38 = *(struct _NET_BUFFER **)(v36 + 8);
    if ( v38->DataLength < 8 )
      goto LABEL_57;
    DataBuffer = NdisGetDataBuffer(v38, 8u, (PVOID)(i + 88), 1u, AlignOffset);
    v39 = (unsigned __int16)__ROR2__(DataBuffer[2], 8);
    if ( v39 < 8 || v39 > v38->DataLength )
      goto LABEL_57;
    v40 = *(_QWORD *)(i + 8);
    if ( !*(_WORD *)(v40 + 280) )
    {
      if ( DataBuffer[3] )
      {
        v94 = 0LL;
        v95 = 0LL;
        v96 = 0LL;
        v46 = (_QWORD *)WfpNblInfoGet(v40);
        if ( !v46 || v46 == MmBadPointer || (v47 = (_DWORD *)v46[3]) == 0LL || (*v47 & 0x100000) == 0 )
        {
          v16 = *(_QWORD *)(a1 + 32);
          v48 = *(_QWORD *)(i + 8);
          v49 = *(_DWORD *)(v16 + 16);
          if ( v49 == 6 )
          {
            v50 = *(_DWORD *)(v48 + 144);
            if ( (v50 & 8) != 0 )
              goto LABEL_87;
            if ( (v50 & 1) != 0 )
            {
              v34 = -1073741761;
              goto LABEL_57;
            }
          }
          else if ( v49 == 17 )
          {
            v51 = *(_DWORD *)(v48 + 144);
            if ( (v51 & 0x10) != 0 )
              goto LABEL_87;
            if ( (v51 & 2) != 0 )
              goto LABEL_54;
          }
          *(_QWORD *)&v94 = *(_QWORD *)(a1 + 40);
          *((_QWORD *)&v94 + 1) = *(_QWORD *)(v48 + 8);
          *(_QWORD *)&v95 = *(_QWORD *)(i + 24);
          *((_QWORD *)&v95 + 1) = **(_QWORD **)(*(_QWORD *)(i + 32) + 16LL);
          *(_QWORD *)&v96 = *(unsigned int *)(v16 + 16);
          v52 = *(_QWORD *)(a1 + 48);
          DWORD2(v96) = v39;
          if ( (*(unsigned int (__fastcall **)(__int128 *))(v52 + 8))(&v94) != 0xFFFF )
          {
LABEL_54:
            v34 = -1073741761;
LABEL_57:
            InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 17LL, 0LL);
            *(_DWORD *)(*(_QWORD *)(i + 8) + 140LL) = v34;
            v35 = v79;
            v41 = *(_QWORD *)(a1 + 128);
            v42 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
            v77 = v79;
            ++*(_DWORD *)(v42 + v41 + 12);
            AlignOffset = 0LL;
            DataBuffer = 0LL;
            goto LABEL_58;
          }
        }
      }
      else if ( *(_WORD *)(a1 + 24) == 23 )
      {
        goto LABEL_54;
      }
    }
LABEL_87:
    v53 = v38->CurrentMdlOffset + 8;
    if ( v53 >= *(_DWORD *)(v38->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v38, 8u, 0, 0LL);
      *(_DWORD *)(i + 48) += 8;
      v35 = v77;
    }
    else
    {
      v38->DataOffset += 8;
      v38->DataLength -= 8;
      v35 = v77;
      v38->CurrentMdlOffset = v53;
      *(_DWORD *)(i + 48) += 8;
    }
    AlignOffset = 0LL;
    *(_QWORD *)(i + 72) = DataBuffer;
LABEL_58:
    v43 = a6;
    *a6 = (__int64)DataBuffer;
    if ( !DataBuffer )
      goto LABEL_122;
    v44 = (__int64)v106;
    if ( v106[1] != DataBuffer[1] )
      goto LABEL_125;
    v45 = v90;
    if ( v90 != *(_QWORD *)(i + 32) )
      goto LABEL_125;
    if ( v103 )
    {
      v44 = v82;
      if ( *(_DWORD *)(*(_QWORD *)(i + 8) + 208LL) != v82 )
        goto LABEL_125;
    }
    v15 = v78;
    if ( v78
      && (v78 == -1
       || (_WORD)v80 != *DataBuffer && (_WORD)v80
       || !INET_ADDR_EQUAL(*(_WORD *)(a1 + 24), *(_QWORD *)(v78 + 16), *(_QWORD *)(i + 24))) )
    {
      v72 = AlignOffset;
      if ( dword_1C01FFDA4 != 1 || (byte_1C0207DE6 & 2) == 0 )
      {
        v9 = a2;
        goto LABEL_73;
      }
      McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v16,
        v25,
        *(_DWORD *)(i + 44),
        *(_WORD *)(a1 + 24),
        AlignOffset,
        AlignOffset,
        AlignOffset,
        AlignOffset,
        5,
        1);
    }
    else
    {
      v54 = *(_DWORD *)(v45 + 24);
      if ( v54 == 3 )
      {
        Feature_2016644411__private_IsEnabledDeviceUsage(v44, v16, v25);
        v60 = INET_ADDR_EQUAL(*(_WORD *)(a1 + 24), v84, *(_QWORD *)(i + 24));
        if ( v61 )
        {
          if ( v60 )
          {
            v62 = v73;
            v72 = v73;
          }
          else
          {
            v62 = InetFilterDatagramBySessionInformationAf(a1, v81, i);
            v84 = *(_QWORD *)(i + 24);
            v73 = v62;
            v72 = v62;
          }
        }
        else if ( v60 )
        {
          v62 = v72;
        }
        else
        {
          v62 = InetFilterDatagramBySessionInformationAf(a1, v81, i);
          v72 = v62;
          v84 = *(_QWORD *)(i + 24);
        }
        if ( v62 )
          goto LABEL_103;
        if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE6 & 2) != 0 )
          McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v16,
            v25,
            *(_DWORD *)(i + 44),
            *(_WORD *)(a1 + 24),
            0,
            0LL,
            0,
            0LL,
            6,
            1);
      }
      else
      {
        if ( v54 == 4 )
        {
          v56 = v72;
        }
        else
        {
          if ( !(unsigned int)Feature_2016644411__private_IsEnabledDeviceUsage(v44, v16, v25) )
          {
            v72 = 1;
LABEL_103:
            v89 = 0LL;
            v105 = 0;
            v57 = *v43;
            v9 = a2;
            v76[0] = 0;
            v58 = UdpInspectDatagramAndCreateMessageIndications(
                    a1,
                    a2,
                    v81,
                    v35,
                    v83,
                    i,
                    v57,
                    (__int64)&v89,
                    (__int64)&v105,
                    (__int64)v76);
            v59 = v85;
            v74 += v105;
            v75 += v76[0];
            *v85 = v58;
            if ( v58 )
              v59 = v89;
            v85 = v59;
            goto LABEL_72;
          }
          if ( *(_WORD *)(a1 + 24) != 23 || INET_ADDR_EQUAL(23, v84, *(_QWORD *)(i + 24)) )
          {
            v55 = v73;
          }
          else
          {
            v55 = InetFilterDatagramBySessionInformationAf(a1, v81, i);
            v84 = *(_QWORD *)(i + 24);
            v73 = v55;
          }
          v72 = v55;
          v56 = v55;
          if ( v55 )
            goto LABEL_103;
          if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE6 & 2) != 0 )
            McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v16,
              v25,
              *(_DWORD *)(i + 44),
              *(_WORD *)(a1 + 24),
              0,
              0LL,
              0,
              0LL,
              6,
              1);
        }
        if ( v56 )
          goto LABEL_103;
      }
    }
    v9 = a2;
LABEL_72:
    AlignOffset = 0LL;
LABEL_73:
    i = *(_QWORD *)i;
    if ( !i )
      goto LABEL_126;
  }
  v43 = a6;
  *a6 = AlignOffset;
LABEL_122:
  for ( i = *(_QWORD *)i; i; i = *(_QWORD *)i )
  {
    v63 = UdpBeginDelivery(a1, i, v25);
    *v43 = v63;
    if ( v63 )
      break;
  }
LABEL_125:
  v9 = a2;
  v15 = v78;
LABEL_126:
  *v85 = 0LL;
  if ( MessageIndications )
  {
    v91[1] = 0;
    v64 = *(_DWORD *)(v90 + 24);
    v91[0] = v64 == 3 ? 6 : (v64 == 4) + 4;
    v65 = *(_QWORD *)(v9 + 184);
    v66 = *(_QWORD *)(v9 + 192);
    v92 = (_QWORD *)MessageIndications;
    (*(void (__fastcall **)(__int64, _DWORD *))(v65 + 8))(v66, v91);
    v67 = v92;
    while ( v67 )
    {
      v68 = v67;
      v67 = (_QWORD *)*v67;
      NetioDereferenceNetBufferList(v68[9], 0LL);
      v69 = (_QWORD *)v68[4];
      if ( v69 && v69 != v68 + 18 )
        ExFreePoolWithTag(v69, 0);
      FsbFree(v68);
    }
  }
  if ( v93 )
  {
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v9);
    if ( *(_QWORD *)(v9 + 176) )
      UdpEndpointSignalNotificationChannelEvent(v9, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v9 + 8));
  }
  if ( (unsigned __int64)(v15 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v70 = *(_QWORD *)(a1 + 48);
    v97[1] = 0LL;
    v97[0] = v15;
    (*(void (__fastcall **)(_QWORD *))(v70 + 72))(v97);
  }
  if ( v75 || v74 )
  {
    v71 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
    *(_QWORD *)(*(_QWORD *)(a1 + 128) + v71) += v74;
    *(_DWORD *)(*(_QWORD *)(a1 + 128) + v71 + 12) += v75;
  }
  result = a5;
  *a5 = i;
  return result;
}
