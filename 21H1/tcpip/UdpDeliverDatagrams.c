/*
 * XREFs of UdpDeliverDatagrams @ 0x1C004D130
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C004BDF0 (UdpReceiveDatagrams.c)
 * Callees:
 *     INET_ADDR_EQUAL @ 0x1C0023C6C (INET_ADDR_EQUAL.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C002A388 (RtlAcquireReadLockAtDpcLevel.c)
 *     UdpInspectDatagramAndCreateMessageIndications @ 0x1C004DB40 (UdpInspectDatagramAndCreateMessageIndications.c)
 *     InetFilterDatagramBySessionInformationAf @ 0x1C004E604 (InetFilterDatagramBySessionInformationAf.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C004E634 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     InetInspectReceiveDiscard @ 0x1C004E968 (InetInspectReceiveDiscard.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer @ 0x1C00F159C (McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer.c)
 *     UdpEndpointSignalNotificationChannelEvent @ 0x1C011C870 (UdpEndpointSignalNotificationChannelEvent.c)
 *     UdpBeginDelivery @ 0x1C011E398 (UdpBeginDelivery.c)
 */

__int64 __fastcall UdpDeliverDatagrams(__int64 a1, __int64 a2, __int64 a3, _WORD *a4, __int64 *a5, __int64 *a6)
{
  __int64 v6; // r10
  __int64 v10; // rdi
  int v11; // eax
  int v12; // ecx
  __int64 v13; // rcx
  __int64 v14; // r15
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 *v18; // r12
  int v19; // eax
  bool v20; // zf
  int v21; // r8d
  char v22; // al
  __int64 v23; // rcx
  __int64 v24; // r8
  int v25; // esi
  __int64 v26; // rdx
  __int64 result; // rax
  __int64 i; // rbx
  _WORD *DataBuffer; // rsi
  int v30; // r12d
  int v31; // r15d
  __int64 v32; // rdi
  const IN6_ADDR *v33; // rcx
  struct _NET_BUFFER *v34; // rdi
  unsigned int v35; // eax
  __int64 v36; // rcx
  unsigned int v37; // ecx
  unsigned __int64 v38; // rcx
  __int64 *v39; // r12
  __int64 v40; // r9
  _QWORD *v41; // rax
  _DWORD *v42; // rcx
  __int64 v43; // rcx
  int v44; // eax
  int v45; // eax
  int v46; // eax
  int v47; // eax
  __int64 v48; // rax
  __int64 *v49; // rdi
  int v50; // edi
  __int64 v51; // rax
  __int64 v52; // rdx
  int v53; // ecx
  __int64 v54; // rax
  __int64 v55; // rcx
  _QWORD *v56; // rsi
  _QWORD *v57; // rdi
  _QWORD *v58; // rcx
  __int64 v59; // rax
  unsigned __int64 v60; // rdx
  UINT AlignOffset[2]; // [rsp+20h] [rbp-E0h]
  int v62; // [rsp+28h] [rbp-D8h]
  int v63; // [rsp+30h] [rbp-D0h]
  int v64; // [rsp+60h] [rbp-A0h]
  unsigned int v65; // [rsp+64h] [rbp-9Ch] BYREF
  int v66; // [rsp+68h] [rbp-98h] BYREF
  __int64 *v67; // [rsp+70h] [rbp-90h]
  __int64 v68; // [rsp+78h] [rbp-88h]
  int v69; // [rsp+80h] [rbp-80h]
  int v70; // [rsp+84h] [rbp-7Ch]
  int v71; // [rsp+88h] [rbp-78h]
  __int64 v72; // [rsp+90h] [rbp-70h]
  int v73; // [rsp+98h] [rbp-68h]
  int v74; // [rsp+9Ch] [rbp-64h]
  __int64 v75; // [rsp+A0h] [rbp-60h]
  int v76; // [rsp+A8h] [rbp-58h]
  unsigned int v77; // [rsp+ACh] [rbp-54h]
  __int64 MessageIndications; // [rsp+B0h] [rbp-50h] BYREF
  __int64 *v79; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v80; // [rsp+C0h] [rbp-40h]
  __int64 *v81; // [rsp+C8h] [rbp-38h] BYREF
  _DWORD v82[2]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD *v83; // [rsp+D8h] [rbp-28h]
  __int64 v84; // [rsp+E0h] [rbp-20h]
  __int128 v85; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v86; // [rsp+F8h] [rbp-8h]
  __int128 v87; // [rsp+108h] [rbp+8h]
  _QWORD v88[3]; // [rsp+118h] [rbp+18h] BYREF
  _OWORD v89[7]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v90; // [rsp+1A0h] [rbp+A0h]
  __int64 v91; // [rsp+1A8h] [rbp+A8h]
  __int128 v92; // [rsp+1B0h] [rbp+B0h]
  __int64 v93; // [rsp+1C0h] [rbp+C0h]
  char v94; // [rsp+220h] [rbp+120h]
  unsigned __int16 v95; // [rsp+228h] [rbp+128h] BYREF
  unsigned __int16 v96; // [rsp+230h] [rbp+130h] BYREF
  _WORD *v97; // [rsp+238h] [rbp+138h]

  v97 = a4;
  v6 = 0LL;
  MessageIndications = 0LL;
  v94 = 0;
  v73 = 0;
  if ( *(_QWORD *)(a2 + 32) == a1 )
  {
    v10 = *(_QWORD *)(a2 + 224);
    v11 = *(_DWORD *)(a2 + 236);
    v12 = *(_DWORD *)(a2 + 232);
  }
  else if ( a1 == *(_QWORD *)(a2 + 248) )
  {
    v10 = *(_QWORD *)(a2 + 240);
    v11 = *(_DWORD *)(a2 + 260);
    v12 = *(_DWORD *)(a2 + 256);
  }
  else
  {
    v10 = 0LL;
    v11 = 0;
    v12 = 0;
  }
  v69 = v12;
  v13 = *(_QWORD *)(a2 + 288);
  v75 = v10;
  v76 = v11;
  if ( v13 && (*(_DWORD *)(a2 + 20) & 0x800) != 0 )
  {
    if ( *(_QWORD *)(a2 + 304) == a1 )
    {
      v93 = 0LL;
      v16 = *(_QWORD *)(a1 + 48);
      v90 = 0LL;
      v91 = v13;
      v17 = *(_QWORD *)(a1 + 40);
      memset(v89, 0, sizeof(v89));
      v92 = 0LL;
      (*(void (__fastcall **)(__int64, _OWORD *))(v16 + 64))(v17, v89);
      LODWORD(v15) = *(unsigned __int16 *)(a2 + 272);
      v6 = 0LL;
      a4 = v97;
      v14 = v91;
    }
    else
    {
      v14 = -1LL;
      LODWORD(v15) = 0;
    }
  }
  else
  {
    v14 = 0LL;
    LODWORD(v15) = 0;
  }
  v18 = &MessageIndications;
  v19 = *(_DWORD *)(a2 + 20) & 0x80000;
  v68 = v14;
  v70 = v15;
  v84 = *(_QWORD *)(a2 + 176);
  v20 = *(_DWORD *)(a2 + 376) == 0;
  v67 = &MessageIndications;
  v21 = v19 != 0 ? 48 : 24;
  if ( v20 )
    v21 = v19 != 0 ? 0x18 : 0;
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 8));
  v22 = *(_BYTE *)(a3 + 16);
  v23 = *(_QWORD *)(a3 + 32);
  v74 = v21;
  v24 = *(_QWORD *)(a3 + 24);
  v80 = v24;
  v72 = v23;
  if ( (v22 & 8) != 0 )
  {
    v25 = v76;
    v71 = v76;
    if ( v76 == -2 )
    {
      *(_DWORD *)(*(_QWORD *)(a3 + 8) + 140LL) = -1073700844;
      v26 = *(_QWORD *)a3;
      result = (__int64)a5;
      *a5 = *(_QWORD *)a3;
      if ( v26 )
      {
        result = UdpBeginDelivery(a1, v26, v24);
        *a6 = result;
      }
      return result;
    }
    v69 = v76;
  }
  else
  {
    v25 = v69;
    v71 = v69;
  }
  if ( (v22 & 1) != 0 && (unsigned int)(*(_DWORD *)(v23 + 24) - 1) <= 1 )
  {
    v94 = 1;
    v73 = *(_DWORD *)(*(_QWORD *)(a3 + 8) + 208LL);
  }
  if ( v14
    && (v14 == -1 || (_WORD)v15 != *a4 && (_WORD)v15 || !INET_ADDR_EQUAL(
                                                           *(_WORD *)(a1 + 24),
                                                           *(_QWORD *)(v14 + 16),
                                                           v24)) )
  {
    v64 = v6;
    if ( dword_1C01FECA4 == 1 && (byte_1C0206C46 & 2) != 0 )
    {
      McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v15,
        v24,
        *(_DWORD *)(a3 + 44),
        *(_WORD *)(a1 + 24),
        v6,
        v6,
        v6,
        v6,
        5,
        1);
      v6 = 0LL;
    }
    v65 = v6;
    v66 = v6;
  }
  else
  {
    v64 = InetFilterDatagramBySessionInformationAf(a1, v10, a3);
    if ( !v64 && dword_1C01FECA4 == 1 && (byte_1C0206C46 & 2) != 0 )
      McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v15,
        v24,
        *(_DWORD *)(a3 + 44),
        *(_WORD *)(a1 + 24),
        0,
        0LL,
        0,
        0LL,
        6,
        1);
    v6 = 0LL;
    v65 = 0;
    v66 = 0;
    if ( v64 )
    {
      v79 = 0LL;
      MessageIndications = UdpInspectDatagramAndCreateMessageIndications(
                             a1,
                             a2,
                             v75,
                             v25,
                             v74,
                             a3,
                             (__int64)v97,
                             (__int64)&v79,
                             (__int64)&v65,
                             (__int64)&v66);
      if ( MessageIndications )
        v18 = v79;
      v6 = 0LL;
      v67 = v18;
    }
  }
  i = *(_QWORD *)a3;
  if ( i )
  {
    while ( 1 )
    {
      DataBuffer = *(_WORD **)(i + 72);
      v30 = -1073741811;
      v31 = 2;
      if ( DataBuffer )
        goto LABEL_58;
      v32 = *(_QWORD *)(i + 8);
      if ( *(int *)(v32 + 140) < 0 )
      {
        v39 = a6;
        *a6 = v6;
LABEL_103:
        for ( i = *(_QWORD *)i; i; i = *(_QWORD *)i )
        {
          v51 = UdpBeginDelivery(a1, i, v24);
          *v39 = v51;
          if ( v51 )
            break;
        }
        v14 = v68;
LABEL_107:
        v18 = v67;
        break;
      }
      v33 = *(const IN6_ADDR **)(i + 24);
      if ( *(_WORD *)(a1 + 24) == 23 )
      {
        if ( !IN6_IS_ADDR_UNSPECIFIED(v33) )
          goto LABEL_45;
      }
      else if ( *(_DWORD *)v33->u.Byte )
      {
        goto LABEL_45;
      }
      if ( *(_DWORD *)(*(_QWORD *)(i + 32) + 24LL) != 4 )
      {
        v31 = v6;
LABEL_57:
        v63 = v31;
        v62 = 0;
        *(_QWORD *)AlignOffset = i;
        InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 17LL, 0LL);
        *(_DWORD *)(*(_QWORD *)(i + 8) + 140LL) = v30;
        v38 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
        ++*(_DWORD *)(v38 + *(_QWORD *)(a1 + 128) + 12);
        v6 = 0LL;
        DataBuffer = 0LL;
        v71 = v69;
        goto LABEL_58;
      }
LABEL_45:
      v34 = *(struct _NET_BUFFER **)(v32 + 8);
      if ( v34->DataLength < 8 )
        goto LABEL_57;
      DataBuffer = NdisGetDataBuffer(v34, 8u, (PVOID)(i + 88), 1u, v6);
      v35 = (unsigned __int16)__ROR2__(DataBuffer[2], 8);
      v77 = v35;
      if ( v35 < 8 || v35 > v34->DataLength )
        goto LABEL_57;
      v36 = *(_QWORD *)(i + 8);
      if ( !*(_WORD *)(v36 + 280) )
      {
        if ( DataBuffer[3] )
        {
          v85 = 0LL;
          v86 = 0LL;
          v87 = 0LL;
          v41 = (_QWORD *)WfpNblInfoGet(v36);
          if ( !v41 || v41 == MmBadPointer || (v42 = (_DWORD *)v41[3]) == 0LL || (*v42 & 0x100000) == 0 )
          {
            v15 = *(_QWORD *)(a1 + 32);
            v43 = *(_QWORD *)(i + 8);
            v44 = *(_DWORD *)(v15 + 16);
            if ( v44 == 6 )
            {
              v45 = *(_DWORD *)(v43 + 144);
              if ( (v45 & 8) != 0 )
                goto LABEL_51;
              if ( (v45 & 1) != 0 )
              {
                v31 = 3;
                v30 = -1073741761;
                goto LABEL_57;
              }
            }
            else if ( v44 == 17 )
            {
              v46 = *(_DWORD *)(v43 + 144);
              if ( (v46 & 0x10) != 0 )
                goto LABEL_51;
              if ( (v46 & 2) != 0 )
                goto LABEL_83;
            }
            *(_QWORD *)&v85 = *(_QWORD *)(a1 + 40);
            *((_QWORD *)&v85 + 1) = *(_QWORD *)(v43 + 8);
            *(_QWORD *)&v86 = *(_QWORD *)(i + 24);
            *((_QWORD *)&v86 + 1) = **(_QWORD **)(*(_QWORD *)(i + 32) + 16LL);
            *(_QWORD *)&v87 = *(unsigned int *)(v15 + 16);
            DWORD2(v87) = v77;
            if ( (*(unsigned int (__fastcall **)(__int128 *))(*(_QWORD *)(a1 + 48) + 8LL))(&v85) != 0xFFFF )
            {
LABEL_83:
              v31 = 3;
              v30 = -1073741761;
              goto LABEL_57;
            }
          }
        }
        else if ( *(_WORD *)(a1 + 24) == 23 )
        {
          goto LABEL_83;
        }
      }
LABEL_51:
      v37 = v34->CurrentMdlOffset + 8;
      if ( v37 >= *(_DWORD *)(v34->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v34, 8u, 0, 0LL);
      }
      else
      {
        v34->DataOffset += 8;
        v34->DataLength -= 8;
        v34->CurrentMdlOffset = v37;
      }
      *(_DWORD *)(i + 48) += 8;
      v6 = 0LL;
      *(_QWORD *)(i + 72) = DataBuffer;
LABEL_58:
      v39 = a6;
      *a6 = (__int64)DataBuffer;
      if ( !DataBuffer )
        goto LABEL_103;
      v40 = v72;
      if ( v97[1] != DataBuffer[1]
        || v72 != *(_QWORD *)(i + 32)
        || v94 && *(_DWORD *)(*(_QWORD *)(i + 8) + 208LL) != v73 )
      {
        v14 = v68;
        v18 = v67;
        goto LABEL_109;
      }
      v14 = v68;
      if ( v68
        && (v68 == -1
         || (_WORD)v70 != *DataBuffer && (_WORD)v70
         || !INET_ADDR_EQUAL(*(_WORD *)(a1 + 24), *(_QWORD *)(v68 + 16), *(_QWORD *)(i + 24))) )
      {
        v64 = v6;
        if ( dword_1C01FECA4 == 1 && (byte_1C0206C46 & 2) != 0 )
          McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v15,
            v24,
            *(_DWORD *)(i + 44),
            *(_WORD *)(a1 + 24),
            v6,
            v6,
            v6,
            v6,
            5,
            1);
        goto LABEL_91;
      }
      v47 = *(_DWORD *)(v40 + 24);
      if ( v47 != 3 )
      {
        if ( v47 == 4 )
        {
          if ( !v64 )
            goto LABEL_91;
        }
        else
        {
          v64 = 1;
        }
LABEL_88:
        v81 = 0LL;
        v95 = 0;
        v96 = 0;
        v48 = UdpInspectDatagramAndCreateMessageIndications(
                a1,
                a2,
                v75,
                v71,
                v74,
                i,
                *v39,
                (__int64)&v81,
                (__int64)&v95,
                (__int64)&v96);
        v49 = v67;
        v65 += v95;
        v66 += v96;
        *v67 = v48;
        if ( v48 )
          v49 = v81;
        v67 = v49;
        goto LABEL_91;
      }
      if ( INET_ADDR_EQUAL(*(_WORD *)(a1 + 24), v80, *(_QWORD *)(i + 24)) )
      {
        v50 = v64;
      }
      else
      {
        v50 = InetFilterDatagramBySessionInformationAf(a1, v75, i);
        v64 = v50;
        v80 = *(_QWORD *)(i + 24);
      }
      if ( v50 )
        goto LABEL_88;
      if ( dword_1C01FECA4 == 1 && (byte_1C0206C46 & 2) != 0 )
        McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v15,
          v24,
          *(_DWORD *)(i + 44),
          *(_WORD *)(a1 + 24),
          0,
          0LL,
          0,
          0LL,
          6,
          1);
LABEL_91:
      i = *(_QWORD *)i;
      if ( !i )
        goto LABEL_107;
      v6 = 0LL;
    }
  }
  v40 = v72;
LABEL_109:
  *v18 = 0LL;
  v52 = MessageIndications;
  if ( MessageIndications )
  {
    v53 = *(_DWORD *)(v40 + 24);
    v82[1] = 0;
    v82[0] = v53 == 3 ? 6 : (v53 == 4) + 4;
    v54 = *(_QWORD *)(a2 + 184);
    v55 = *(_QWORD *)(a2 + 192);
    v83 = (_QWORD *)MessageIndications;
    (*(void (__fastcall **)(__int64, _DWORD *))(v54 + 8))(v55, v82);
    v56 = v83;
    while ( v56 )
    {
      v57 = v56;
      v56 = (_QWORD *)*v56;
      NetioDereferenceNetBufferList(v57[9], 0LL);
      v58 = (_QWORD *)v57[4];
      if ( v58 && v58 != v57 + 18 )
        ExFreePoolWithTag(v58, 0);
      FsbFree(v57);
    }
  }
  if ( v84 )
  {
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)a2);
    if ( *(_QWORD *)(a2 + 176) )
      UdpEndpointSignalNotificationChannelEvent(a2, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 8));
  }
  if ( (unsigned __int64)(v14 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v59 = *(_QWORD *)(a1 + 48);
    v88[1] = 0LL;
    v88[0] = v14;
    (*(void (__fastcall **)(_QWORD *, __int64, __int64, __int64, UINT *, int, int))(v59 + 72))(
      v88,
      v52,
      v24,
      v40,
      *(UINT **)AlignOffset,
      v62,
      v63);
  }
  if ( v66 || v65 )
  {
    v60 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
    *(_QWORD *)(*(_QWORD *)(a1 + 128) + v60) += v65;
    *(_DWORD *)(*(_QWORD *)(a1 + 128) + v60 + 12) += v66;
  }
  result = (__int64)a5;
  *a5 = i;
  return result;
}
