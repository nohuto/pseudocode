/*
 * XREFs of UdpCreateMessageIndication @ 0x1C0075E80
 * Callers:
 *     UdpInspectDatagramAndCreateMessageIndications @ 0x1C0075B70 (UdpInspectDatagramAndCreateMessageIndications.c)
 *     UdpReceiveControlMessages @ 0x1C00A17B8 (UdpReceiveControlMessages.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0088D00 (SOCKADDR_SIZE.c)
 *     InetAllocateAndQueryAncillaryDataAf @ 0x1C00A4A78 (InetAllocateAndQueryAncillaryDataAf.c)
 *     InetQueryAncillaryDataAf @ 0x1C00A4B40 (InetQueryAncillaryDataAf.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer @ 0x1C00A8274 (McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     TcpipQueryActivityIDFromNBLAndTransfer @ 0x1C010AA18 (TcpipQueryActivityIDFromNBLAndTransfer.c)
 *     UdpFillReceiveCoalescedInfoCmsg @ 0x1C011E25C (UdpFillReceiveCoalescedInfoCmsg.c)
 */

__int64 __fastcall UdpCreateMessageIndication(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        __int64 a6,
        __int16 *a7,
        unsigned int a8,
        char a9)
{
  unsigned int v10; // esi
  __int64 result; // rax
  __int64 v12; // rdx
  __int64 v13; // r14
  _WORD *v14; // rbx
  _WORD *v15; // rdi
  _QWORD *v16; // rdx
  __int64 v17; // r10
  __int16 *v18; // r11
  __int64 *v19; // rcx
  __int16 v20; // r9
  int v21; // eax
  int *v22; // r8
  int v23; // edx
  int v24; // r8d
  int v25; // ecx
  unsigned int v26; // edx
  __int128 v27; // xmm0
  char v28; // al
  int v29; // r9d
  __m128i *v30; // rcx
  __int16 v31; // r10
  char v32; // al
  int v33; // eax
  __int64 v34; // r10
  _QWORD *v35; // rdx
  __int16 v36; // cx
  int v37; // eax
  __int128 *v38; // r9
  __int64 v39; // rbx
  int v40; // ecx
  unsigned int v41; // ecx
  __int128 v42; // xmm0
  char v43; // al
  __m128i *v44; // r9
  __int16 v45; // r10
  char v46; // al
  char *AncillaryDataAf; // rbx
  int v48; // edi
  int v49; // r11d
  __int64 v50; // rax
  unsigned int v51; // ecx
  char *v52; // rdx
  bool v53; // zf
  unsigned __int8 ProcessId; // al
  __int64 v55; // rcx
  ADDRESS_FAMILY *v56; // rbx
  char v57; // si
  ADDRESS_FAMILY *v58; // rdi
  UCHAR v59; // al
  char v60; // r8
  int v61; // r9d
  unsigned int v62; // esi
  void (__fastcall *v63)(_QWORD, _DWORD *, __int64, _QWORD); // r15
  __int16 v64; // r12
  __int16 v65; // r13
  _DWORD *v66; // rdi
  int **v67; // rcx
  char *v68; // rax
  int *v69; // rbx
  struct _KPROCESS *v70; // rcx
  int v71; // ecx
  _DWORD *v72; // rdx
  __int64 v73; // r8
  int v74; // [rsp+60h] [rbp-A0h] BYREF
  int v75; // [rsp+68h] [rbp-98h] BYREF
  __int64 v76; // [rsp+70h] [rbp-90h]
  char *v77; // [rsp+78h] [rbp-88h] BYREF
  __int64 v78; // [rsp+80h] [rbp-80h]
  __int16 *v79; // [rsp+88h] [rbp-78h]
  __int64 v80; // [rsp+90h] [rbp-70h]
  __int64 v81; // [rsp+98h] [rbp-68h]
  _QWORD v82[3]; // [rsp+A0h] [rbp-60h] BYREF
  int v83; // [rsp+B8h] [rbp-48h]
  int v84; // [rsp+BCh] [rbp-44h]
  char *v85; // [rsp+C0h] [rbp-40h]
  _DWORD v86[4]; // [rsp+C8h] [rbp-38h] BYREF
  __int16 v87; // [rsp+D8h] [rbp-28h]
  __int16 v88; // [rsp+DAh] [rbp-26h]
  __int64 v89; // [rsp+DCh] [rbp-24h]
  _DWORD v90[10]; // [rsp+E8h] [rbp-18h] BYREF
  __int16 v91; // [rsp+110h] [rbp+10h]
  __int16 v92; // [rsp+112h] [rbp+12h]
  __int64 v93; // [rsp+114h] [rbp+14h]
  __int64 v94; // [rsp+120h] [rbp+20h] BYREF
  __int64 v95; // [rsp+128h] [rbp+28h]
  __m128i v96; // [rsp+130h] [rbp+30h] BYREF
  __m128i v97; // [rsp+140h] [rbp+40h] BYREF

  v10 = -1;
  v80 = a6;
  v79 = a7;
  v78 = a3;
  v81 = a2;
  v76 = a1;
  v75 = a4;
  if ( a4 != -1 )
    v10 = a5 + a4;
  result = FsbAllocateAtDpcLevel(UdpMessageIndicationPool);
  v13 = result;
  if ( result )
  {
    NetioReferenceNetBufferList(*(_QWORD *)(a6 + 8), v12);
    v14 = (_WORD *)(v13 + 80);
    *(_QWORD *)(v13 + 72) = *(_QWORD *)(a6 + 8);
    v15 = (_WORD *)(v13 + 112);
    *(_QWORD *)v13 = 0LL;
    *(_QWORD *)(v13 + 8) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 8) + 8LL) + 8LL);
    *(_DWORD *)(v13 + 16) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 8) + 8LL) + 16LL);
    *(_QWORD *)(v13 + 24) = a8;
    *(_QWORD *)(v13 + 56) = v13 + 80;
    *(_QWORD *)(v13 + 48) = v13 + 112;
    *(_QWORD *)(v13 + 64) = 0LL;
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
      TcpipQueryActivityIDFromNBLAndTransfer(*(_QWORD *)(a6 + 8), a2, 25LL);
    v16 = (_QWORD *)(v13 + 88);
    v17 = *(_QWORD *)(a2 + 32);
    v18 = v79;
    v19 = *(__int64 **)(*(_QWORD *)(a6 + 32) + 16LL);
    v74 = 5;
    v20 = v79[1];
    v21 = *((_DWORD *)v19 + 2);
    v22 = (int *)*v19;
    if ( *(_WORD *)(v17 + 24) != 23 )
    {
      v33 = *v22;
      v24 = 2;
      *(_DWORD *)(v13 + 84) = v33;
      *v14 = 2;
      *(_WORD *)(v13 + 82) = v20;
      *v16 = 0LL;
      goto LABEL_57;
    }
    *v14 = 23;
    *(_WORD *)(v13 + 82) = v20;
    *(_DWORD *)(v13 + 84) = 0;
    if ( v17 == v76 )
    {
      v27 = *(_OWORD *)v22;
      *(_DWORD *)(v13 + 104) = v21;
      v24 = 2;
      *(_OWORD *)v16 = v27;
      v28 = *(_BYTE *)v16;
      if ( *(_BYTE *)v16 == 0xFF )
      {
        v29 = *(_BYTE *)(v13 + 89) & 0xF;
      }
      else
      {
        v30 = (__m128i *)(v13 + 88);
        v96 = 0LL;
        if ( ((unsigned __int8)v16 & 1) != 0 )
        {
          v30 = &v96;
          v96 = *(__m128i *)v16;
          v28 = _mm_cvtsi128_si32(v96);
        }
        if ( (v28 != -2 || (v30->m128i_i8[1] & 0xC0) != 0x80)
          && ((v31 = HIBYTE(v30->m128i_i16[0]), v32 = v31, v30->m128i_i16[0])
           || (v32 = v31, v30->m128i_i16[1])
           || v30->m128i_i16[2]
           || v30->m128i_i16[3]
           || v30->m128i_i16[4]
           || v30->m128i_i16[5]
           || v30->m128i_i16[6]
           || v30->m128i_i16[7] != 256) )
        {
          if ( (unsigned __int8)v30->m128i_i16[0] != 0xFE || (v29 = v74, (v32 & 0xC0) != 0xC0) )
            v29 = 14;
        }
        else
        {
          v29 = 2;
        }
        v18 = v79;
      }
      if ( !*(_WORD *)v16
        && !*(_WORD *)(v13 + 90)
        && !*(_WORD *)(v13 + 92)
        && !*(_WORD *)(v13 + 94)
        && !*(_WORD *)(v13 + 96)
        && !*(_WORD *)(v13 + 98)
        && !*(_WORD *)(v13 + 100)
        && *(_WORD *)(v13 + 102) == 256
        || v29 == 14 )
      {
        *(_DWORD *)(v13 + 104) = 0;
      }
      if ( *(_DWORD *)(v13 + 104) >> 28 == v29 )
        *(_DWORD *)(v13 + 104) &= 0xFFFFFFFu;
LABEL_57:
      v34 = *(_QWORD *)(a2 + 32);
      v35 = (_QWORD *)(v13 + 120);
      v36 = *v18;
      v37 = *(_DWORD *)(a6 + 20);
      v38 = *(__int128 **)(a6 + 24);
      v39 = v76;
      if ( *(_WORD *)(v34 + 24) != 23 )
      {
        *(_DWORD *)(v13 + 116) = *(_DWORD *)v38;
        *v15 = 2;
        *(_WORD *)(v13 + 114) = v36;
        *v35 = 0LL;
        goto LABEL_106;
      }
      *v15 = 23;
      *(_WORD *)(v13 + 114) = v36;
      *(_DWORD *)(v13 + 116) = 0;
      if ( v34 == v39 )
      {
        v42 = *v38;
        *(_DWORD *)(v13 + 136) = v37;
        *(_OWORD *)v35 = v42;
        v43 = *(_BYTE *)v35;
        if ( *(_BYTE *)v35 == 0xFF )
        {
          v24 = *(_BYTE *)(v13 + 121) & 0xF;
        }
        else
        {
          v44 = (__m128i *)(v13 + 120);
          v97 = 0LL;
          if ( ((unsigned __int8)v35 & 1) != 0 )
          {
            v44 = &v97;
            v97 = *(__m128i *)v35;
            v43 = _mm_cvtsi128_si32(v97);
          }
          if ( v43 != -2 || (v44->m128i_i8[1] & 0xC0) != 0x80 )
          {
            v45 = HIBYTE(v44->m128i_i16[0]);
            v46 = v45;
            if ( v44->m128i_i16[0]
              || (v46 = v45, v44->m128i_i16[1])
              || v44->m128i_i16[2]
              || v44->m128i_i16[3]
              || v44->m128i_i16[4]
              || v44->m128i_i16[5]
              || v44->m128i_i16[6]
              || v44->m128i_i16[7] != 256 )
            {
              if ( (unsigned __int8)v44->m128i_i16[0] != 0xFE || (v24 = v74, (v46 & 0xC0) != 0xC0) )
                v24 = 14;
            }
          }
        }
        if ( !*(_WORD *)v35
          && !*(_WORD *)(v13 + 122)
          && !*(_WORD *)(v13 + 124)
          && !*(_WORD *)(v13 + 126)
          && !*(_WORD *)(v13 + 128)
          && !*(_WORD *)(v13 + 130)
          && !*(_WORD *)(v13 + 132)
          && *(_WORD *)(v13 + 134) == 256
          || v24 == 14 )
        {
          *(_DWORD *)(v13 + 136) = 0;
        }
        if ( *(_DWORD *)(v13 + 136) >> 28 == v24 )
          *(_DWORD *)(v13 + 136) &= 0xFFFFFFFu;
LABEL_106:
        if ( !v10 )
        {
          *(_DWORD *)(v13 + 40) = 0;
          AncillaryDataAf = 0LL;
LABEL_126:
          v49 = v75;
LABEL_127:
          *(_QWORD *)(v13 + 32) = AncillaryDataAf;
          if ( a5 && AncillaryDataAf )
          {
            v51 = a5;
            v52 = &AncillaryDataAf[v49];
            v74 = a5;
            v53 = (*(_DWORD *)(a2 + 20) & 0x80000) == 0;
            v77 = v52;
            if ( !v53 && a5 >= 0x18 )
            {
              *((_DWORD *)v52 + 2) = 0xFFFF;
              *((_DWORD *)v52 + 3) = 12298;
              *(_QWORD *)v52 = 24LL;
              *((_QWORD *)v52 + 2) = *(_QWORD *)(*(_QWORD *)(a6 + 8) + 352LL);
              v51 = a5 - 24;
              v74 = a5 - 24;
              v77 = v52 + 24;
            }
            if ( a9 )
            {
              UdpFillReceiveCoalescedInfoCmsg(a6, &v77, &v74);
              v51 = v74;
            }
            *(_DWORD *)(v13 + 40) = v49 + a5 - v51;
          }
          else
          {
            *(_DWORD *)(v13 + 40) = v49;
          }
          if ( dword_1C01FFDA4 == 1 )
          {
            v95 = 0LL;
            if ( (byte_1C0207DE2 & 0x10) != 0 )
            {
              ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(a2 + 40));
              v55 = *(_QWORD *)(a2 + 40);
              v56 = *(ADDRESS_FAMILY **)(v13 + 48);
              v57 = ProcessId;
              v58 = *(ADDRESS_FAMILY **)(v13 + 56);
              v95 = 0LL;
              v94 = a2;
              PsGetProcessStartKey(v55);
              SOCKADDR_SIZE(*v56);
              v59 = SOCKADDR_SIZE(*v58);
              McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&UDP_ENDPOINT_RECEIVE_MESSAGES_V1,
                (unsigned int)&v94,
                a2,
                0,
                *(_DWORD *)(v13 + 24),
                v59,
                (__int64)v58,
                v61,
                (__int64)v56,
                v57,
                v60);
            }
          }
          v62 = 2059;
          v63 = (void (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD))qword_1C0206EA0;
          v64 = v79[1];
          v65 = *v79;
          v66 = *(_DWORD **)(v80 + 24);
          v67 = *(int ***)(*(_QWORD *)(v80 + 32) + 16LL);
          v68 = *(char **)(v13 + 24);
          v77 = v68;
          v69 = *v67;
          v70 = *(struct _KPROCESS **)(v81 + 40);
          if ( qword_1C0206EA0 )
          {
            if ( *(_WORD *)(v76 + 24) == 2 )
            {
              if ( v70 )
              {
                v86[0] = (unsigned int)PsGetProcessId(v70);
                LODWORD(v68) = (_DWORD)v77;
              }
              else
              {
                v86[0] = 0;
              }
              v71 = *v69;
              v72 = v86;
              v86[1] = (_DWORD)v68;
              v73 = 28LL;
              v86[3] = *v66;
              v86[2] = v71;
              v88 = v65;
              v87 = v64;
              v89 = 0LL;
            }
            else
            {
              if ( dword_1C0206B50 != 6 )
                v62 = 2075;
              if ( v70 )
              {
                v90[0] = (unsigned int)PsGetProcessId(v70);
                LODWORD(v68) = (_DWORD)v77;
              }
              else
              {
                v90[0] = 0;
              }
              v90[1] = (_DWORD)v68;
              v72 = v90;
              v73 = 52LL;
              v90[6] = *v66;
              v90[2] = *v69;
              v90[7] = v66[1];
              v90[3] = v69[1];
              v90[8] = v66[2];
              v90[4] = v69[2];
              v90[9] = v66[3];
              v90[5] = v69[3];
              v92 = v65;
              v91 = v64;
              v93 = 0LL;
            }
            v63(v62, v72, v73, 0LL);
          }
          return v13;
        }
        if ( v10 > 0x40 )
        {
          AncillaryDataAf = (char *)InetAllocateAndQueryAncillaryDataAf(v39, v78, a6, a5, (__int64)&v75, 0LL);
          goto LABEL_126;
        }
        v48 = v75;
        if ( v75 )
        {
          if ( v75 == -1 )
          {
            if ( (int)InetQueryAncillaryDataAf(v39, v78, a6, 0, (__int64)&v75) < 0 )
              goto LABEL_123;
            v48 = v75;
            goto LABEL_112;
          }
        }
        else if ( !a5 )
        {
          goto LABEL_123;
        }
        if ( v13 != -144 )
        {
          AncillaryDataAf = (char *)(v13 + 144);
          goto LABEL_117;
        }
LABEL_112:
        AncillaryDataAf = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, a5 + v48, 0x44416E49u);
LABEL_117:
        if ( !AncillaryDataAf )
        {
          v49 = 0;
          goto LABEL_127;
        }
        memset(AncillaryDataAf, 0, a5 + v48);
        v84 = 0;
        v82[2] = a6;
        v85 = AncillaryDataAf;
        v82[0] = *(_QWORD *)(v76 + 40);
        v82[1] = v78;
        v50 = *(_QWORD *)(v76 + 48);
        v83 = v48;
        if ( (*(int (__fastcall **)(_QWORD *))(v50 + 40))(v82) >= 0 )
        {
          v49 = v83;
          goto LABEL_127;
        }
        if ( v13 != -144 )
          goto LABEL_124;
        ExFreePoolWithTag(AncillaryDataAf, 0);
LABEL_123:
        AncillaryDataAf = 0LL;
LABEL_124:
        v49 = 0;
        goto LABEL_127;
      }
      *(IN6_ADDR *)v35 = in6addr_v4mappedprefix;
      *(_BYTE *)(v13 + 132) = *(_BYTE *)v38;
      *(_BYTE *)(v13 + 133) = *((_BYTE *)v38 + 1);
      *(_BYTE *)(v13 + 134) = *((_BYTE *)v38 + 2);
      *(_BYTE *)(v13 + 135) = *((_BYTE *)v38 + 3);
      *(_DWORD *)(v13 + 136) = v37;
      v40 = *(_DWORD *)v38;
      if ( *(_DWORD *)v38 != -1 )
      {
        if ( (v40 & 0xF0) == 0xE0 )
        {
          if ( (v40 & 0xFFFFFF) != 0xE0 )
          {
            if ( (_WORD)v40 == 0xFFEF )
            {
              v24 = 4;
            }
            else
            {
              v24 = 14;
              if ( (_BYTE)v40 == 0xEF )
                v24 = v74;
            }
          }
        }
        else if ( (_WORD)v40 != 0xFEA9 )
        {
          if ( (_BYTE)v40 == 127 )
            goto LABEL_73;
          v24 = 14;
        }
      }
      if ( (_BYTE)v40 != 127 && v24 != 14 )
      {
        v41 = *(_DWORD *)(v13 + 136);
        goto LABEL_74;
      }
LABEL_73:
      *(_DWORD *)(v13 + 136) = 0;
      v41 = 0;
LABEL_74:
      if ( v41 >> 28 == v24 )
        *(_DWORD *)(v13 + 136) = v41 & 0xFFFFFFF;
      goto LABEL_106;
    }
    *(IN6_ADDR *)v16 = in6addr_v4mappedprefix;
    *(_BYTE *)(v13 + 100) = *(_BYTE *)v22;
    *(_BYTE *)(v13 + 101) = *((_BYTE *)v22 + 1);
    *(_BYTE *)(v13 + 102) = *((_BYTE *)v22 + 2);
    *(_BYTE *)(v13 + 103) = *((_BYTE *)v22 + 3);
    *(_DWORD *)(v13 + 104) = v21;
    v23 = *v22;
    v24 = 2;
    if ( v23 != -1 )
    {
      if ( (v23 & 0xF0) == 0xE0 )
      {
        if ( (v23 & 0xFFFFFF) != 0xE0 )
        {
          if ( (_WORD)v23 == 0xFFEF )
          {
            v25 = 4;
          }
          else
          {
            v25 = 14;
            if ( (_BYTE)v23 == 0xEF )
              v25 = v74;
          }
LABEL_19:
          if ( (_BYTE)v23 == 127 )
            goto LABEL_22;
          goto LABEL_20;
        }
      }
      else if ( (_WORD)v23 != 0xFEA9 )
      {
        v25 = 14;
        if ( (_BYTE)v23 != 127 )
        {
LABEL_20:
          if ( v25 != 14 )
          {
            v26 = *(_DWORD *)(v13 + 104);
            goto LABEL_23;
          }
LABEL_22:
          *(_DWORD *)(v13 + 104) = 0;
          v26 = 0;
LABEL_23:
          if ( v26 >> 28 == v25 )
            *(_DWORD *)(v13 + 104) = v26 & 0xFFFFFFF;
          goto LABEL_57;
        }
      }
    }
    v25 = 2;
    goto LABEL_19;
  }
  return result;
}
