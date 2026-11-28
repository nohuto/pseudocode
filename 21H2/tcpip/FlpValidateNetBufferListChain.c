/*
 * XREFs of FlpValidateNetBufferListChain @ 0x1C0089BD0
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C0089A40 (FlReceiveNetBufferListChainCalloutRoutine.c)
 * Callees:
 *     Ipv4AddressType @ 0x1C007C210 (Ipv4AddressType.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     Feature_900095289__private_IsEnabledDeviceUsage @ 0x1C00AA380 (Feature_900095289__private_IsEnabledDeviceUsage.c)
 *     FlpAcceptPacket @ 0x1C01C170C (FlpAcceptPacket.c)
 *     FlpLogFastPathRecvFailure @ 0x1C01C1928 (FlpLogFastPathRecvFailure.c)
 */

__int64 __fastcall FlpValidateNetBufferListChain(__int64 a1, unsigned __int8 a2, _QWORD *a3, _QWORD **a4)
{
  __int64 v4; // r10
  unsigned int v5; // r13d
  __int64 v6; // rax
  _QWORD *v7; // r12
  __int64 v8; // r11
  __int64 v9; // r8
  __int16 *v10; // rsi
  int v11; // ebp
  __int16 *v12; // r14
  __int64 v13; // rcx
  char *v14; // rdx
  char *v15; // rax
  __int64 v16; // rax
  int v17; // r9d
  unsigned int v18; // ebx
  unsigned int v19; // edi
  char *v20; // r15
  __int64 v21; // rcx
  char v22; // al
  unsigned int v23; // edx
  unsigned __int16 v24; // r10
  int v25; // ecx
  int v26; // ecx
  unsigned __int8 v27; // r13
  unsigned __int16 v28; // ax
  unsigned __int64 v29; // rdx
  int v30; // eax
  unsigned __int64 v31; // rcx
  __int16 v32; // cx
  int v33; // eax
  int v34; // eax
  __int64 v35; // rcx
  unsigned int v36; // r12d
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // r10
  unsigned int v42; // edx
  int v43; // eax
  unsigned __int64 v44; // rcx
  unsigned int v45; // r12d
  __int16 v46; // di
  __int16 v47; // bx
  __int16 v48; // ax
  __int64 v49; // rax
  __int16 v50; // dx
  __int16 v51; // cx
  __int16 v52; // ax
  __int64 v53; // rax
  NL_ADDRESS_TYPE v54; // eax
  __int16 *v55; // rdi
  char v56; // bl
  unsigned int v57; // edi
  char v58; // al
  int v59; // eax
  unsigned int v60; // ecx
  int v61; // eax
  int v62; // eax
  __int64 v63; // rdx
  int v64; // r8d
  _DWORD *v65; // rax
  __int16 v66; // ax
  unsigned __int16 v67; // ax
  unsigned int v68; // edx
  int v69; // r8d
  _QWORD *v70; // rax
  __int64 *v71; // rax
  __int64 v72; // rcx
  __int64 *v73; // rax
  _QWORD *v74; // rbx
  _QWORD *v75; // rcx
  _QWORD *v76; // r9
  int v77; // edx
  _QWORD *v78; // rcx
  __int64 *v79; // r8
  int v80; // eax
  _QWORD **v81; // r9
  __int64 v82; // r10
  _QWORD *v83; // rdx
  __int64 v84; // rcx
  unsigned int v86; // [rsp+40h] [rbp-148h]
  unsigned __int16 v87; // [rsp+44h] [rbp-144h]
  char v88; // [rsp+46h] [rbp-142h]
  _QWORD *v90; // [rsp+48h] [rbp-140h]
  unsigned int v91; // [rsp+50h] [rbp-138h]
  unsigned int v92; // [rsp+54h] [rbp-134h]
  int v93; // [rsp+58h] [rbp-130h]
  __int64 v95; // [rsp+68h] [rbp-120h]
  __int64 v96; // [rsp+70h] [rbp-118h]
  __int64 *v97; // [rsp+78h] [rbp-110h]
  __int64 *v98; // [rsp+80h] [rbp-108h]
  __int64 v100; // [rsp+90h] [rbp-F8h] BYREF
  __int64 v101; // [rsp+98h] [rbp-F0h] BYREF
  _QWORD *v102; // [rsp+A0h] [rbp-E8h]
  _DWORD v103[2]; // [rsp+B0h] [rbp-D8h] BYREF
  __int64 v104; // [rsp+B8h] [rbp-D0h]
  _QWORD v105[2]; // [rsp+C0h] [rbp-C8h] BYREF
  char v106; // [rsp+D0h] [rbp-B8h] BYREF

  v92 = 0;
  v4 = a1;
  v101 = 0LL;
  v5 = 0;
  v98 = &v101;
  v97 = &v100;
  v6 = *(_QWORD *)(a1 + 32);
  v102 = a3;
  v100 = 0LL;
  v87 = *(_WORD *)(v6 + 92);
  v86 = 0;
  if ( (*(_DWORD *)(a1 + 220) & 0x24) == 0 || (v88 = 1, (*(_DWORD *)(a1 + 1016) & 0x20) != 0) )
    v88 = 0;
  v7 = *a4;
  v8 = 16LL * (v87 & 1);
  v96 = v8;
  v90 = *a4;
  while ( 1 )
  {
    v95 = v7[1];
    v9 = v95;
    v10 = 0LL;
    v11 = 256;
    *((_DWORD *)v7 + 35) = 0;
    v12 = 0LL;
    v13 = *(_QWORD *)(v95 + 8);
    if ( (*(_BYTE *)(v13 + 10) & 5) != 0 )
    {
      v14 = *(char **)(v13 + 24);
    }
    else
    {
      v15 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v13, 0, MmCached, 0LL, 0, 0x40000000u);
      v9 = v95;
      v14 = v15;
      v4 = a1;
      v8 = v96;
      v13 = *(_QWORD *)(v95 + 8);
    }
    v16 = *(unsigned int *)(v9 + 16);
    v17 = *(unsigned __int8 *)(v4 + 984);
    v18 = v17 + *((unsigned __int8 *)&AddressFamilyInformation + v8 + 2);
    v19 = *(_DWORD *)(v13 + 40) - v16;
    v93 = v17;
    v20 = &v14[v16];
    if ( v19 < v18 )
      break;
    if ( !*(_DWORD *)(v4 + 216) )
    {
      if ( (*v20 & 1) != 0 )
      {
        v21 = 0LL;
        while ( 1 )
        {
          v22 = v20[v21++];
          if ( v22 != eui48_broadcast.Byte[v21 - 1] )
            break;
          if ( v21 == 6 )
          {
            v23 = 2;
            goto LABEL_17;
          }
        }
        v23 = 1;
      }
      else
      {
        v23 = 0;
      }
LABEL_17:
      if ( *((_WORD *)v20 + 6) != *(_WORD *)((char *)&AddressFamilyInformation + v8) || v23 > 1 )
      {
        v24 = v87;
        v25 = 6;
        goto LABEL_180;
      }
      if ( v88 )
      {
        if ( !(unsigned __int8)FlpAcceptPacket((_DWORD)v20, v23, v4, a2, 1, (__int64)v7) )
        {
          v24 = v87;
          v25 = 27;
          goto LABEL_180;
        }
        v9 = v95;
        v17 = v93;
      }
      v20 += 14;
    }
    v24 = v87;
    v26 = *((_DWORD *)v7 + 36);
    if ( v87 != 2 )
    {
      v27 = v20[6];
      v42 = (unsigned __int16)__ROR2__(*((_WORD *)v20 + 2), 8) + 40;
      v91 = v42;
      if ( v27 == 6 )
      {
        if ( (v26 & 8) == 0 )
        {
LABEL_185:
          v5 = v86;
          v69 = 1;
          goto LABEL_200;
        }
        v43 = 20;
        v44 = 60LL;
      }
      else
      {
        if ( v27 != 17 )
        {
LABEL_178:
          v25 = 29;
LABEL_179:
          v5 = v86;
LABEL_180:
          v73 = v97;
          v97 = v7;
          *v73 = (__int64)v7;
          if ( byte_1C0207DE2 < 0 )
            FlpLogFastPathRecvFailure((_DWORD)v7, 1, v24, v11, (__int64)v10, (__int64)v12, v25);
          v4 = a1;
          goto LABEL_183;
        }
        if ( (v26 & 0x10) == 0 )
        {
LABEL_190:
          v5 = v86;
          v69 = 2;
          goto LABEL_200;
        }
        v43 = 8;
        v44 = 48LL;
      }
      if ( v19 < v18 + v43 )
      {
LABEL_189:
        v5 = v86;
        v69 = 10;
        goto LABEL_200;
      }
      v45 = *(_DWORD *)v20;
      if ( (*v20 & 0xF0) != 0x60 )
      {
        LODWORD(v7) = (_DWORD)v90;
        v69 = 31;
        v5 = v86;
        goto LABEL_200;
      }
      if ( v42 < v44 || v42 > *(_DWORD *)(v9 + 24) - v17 )
      {
        LODWORD(v7) = (_DWORD)v90;
        v69 = 30;
        v5 = v86;
        goto LABEL_200;
      }
      v10 = (__int16 *)(v20 + 8);
      if ( v20[8] == -1
        || (v46 = *v10) == 0
        && !*((_WORD *)v20 + 5)
        && !*((_WORD *)v20 + 6)
        && !*((_WORD *)v20 + 7)
        && !*((_WORD *)v20 + 8)
        && !*((_WORD *)v20 + 9)
        && !*((_WORD *)v20 + 10)
        && !*((_WORD *)v20 + 11) )
      {
LABEL_177:
        v7 = v90;
        v25 = 5;
        v24 = v87;
        goto LABEL_179;
      }
      v47 = *((_WORD *)v20 + 8);
      if ( ((v47 & 0xFFFD) != 0 || *((_WORD *)v20 + 9) != 0xFE5E)
        && (v46
         || ((v48 = *((_WORD *)v20 + 5)) != 0
          || (*((_WORD *)v20 + 6)
           || *((_WORD *)v20 + 7)
           || v47
           || *((_WORD *)v20 + 9)
           || !*((_WORD *)v20 + 10) && !v20[22] && (unsigned __int8)v20[23] <= 1u)
          && (*((_WORD *)v20 + 6) || *((_WORD *)v20 + 7) || v47 || *((_WORD *)v20 + 9) != 0xFFFF))
         && (v48 || *((_WORD *)v20 + 6) || *((_WORD *)v20 + 7) || v47 != -1 || *((_WORD *)v20 + 9))) )
      {
        if ( v46 == in6addr_6to4prefix.u.Word[0] )
        {
          v49 = 1LL;
          goto LABEL_97;
        }
      }
      else
      {
        v49 = 6LL;
LABEL_97:
        if ( Ipv4AddressType((const UCHAR *)&v10[v49]) != NlatUnicast )
          goto LABEL_177;
      }
      if ( !v46
        && !*((_WORD *)v20 + 5)
        && !*((_WORD *)v20 + 6)
        && !*((_WORD *)v20 + 7)
        && !v47
        && !*((_WORD *)v20 + 9)
        && !*((_WORD *)v20 + 10)
        && *((_WORD *)v20 + 11) == 256 )
      {
        goto LABEL_177;
      }
      v12 = (__int16 *)(v20 + 24);
      if ( v20[24] == -1 )
      {
        v35 = 3LL;
      }
      else
      {
        v50 = *v12;
        if ( *v12
          || *((_WORD *)v20 + 13)
          || *((_WORD *)v20 + 14)
          || *((_WORD *)v20 + 15)
          || *((_WORD *)v20 + 16)
          || *((_WORD *)v20 + 17)
          || *((_WORD *)v20 + 18)
          || *((_WORD *)v20 + 19) )
        {
          v51 = *((_WORD *)v20 + 16);
          if ( ((v51 & 0xFFFD) != 0 || *((_WORD *)v20 + 17) != 0xFE5E)
            && (v50
             || ((v52 = *((_WORD *)v20 + 13)) != 0
              || (*((_WORD *)v20 + 14)
               || *((_WORD *)v20 + 15)
               || v51
               || *((_WORD *)v20 + 17)
               || !*((_WORD *)v20 + 18) && !v20[38] && (unsigned __int8)v20[39] <= 1u)
              && (*((_WORD *)v20 + 14) || *((_WORD *)v20 + 15) || v51 || *((_WORD *)v20 + 17) != 0xFFFF))
             && (v52 || *((_WORD *)v20 + 14) || *((_WORD *)v20 + 15) || v51 != -1 || *((_WORD *)v20 + 17))) )
          {
            if ( v50 != in6addr_6to4prefix.u.Word[0] )
            {
              v35 = 1LL;
              goto LABEL_144;
            }
            v53 = 1LL;
          }
          else
          {
            v53 = 6LL;
          }
          v54 = Ipv4AddressType((const UCHAR *)&v12[v53]);
          v35 = 1LL;
          if ( v54 != NlatUnicast )
            v35 = 5LL;
          goto LABEL_144;
        }
        v35 = 0LL;
      }
LABEL_144:
      v37 = 44LL;
      v36 = v45 >> 12;
      v38 = 42LL;
      v39 = 46LL;
      v40 = 53LL;
      v41 = 52LL;
      goto LABEL_145;
    }
    if ( (v26 & 0x20) == 0 )
    {
      v69 = 0;
      goto LABEL_200;
    }
    v27 = v20[9];
    v28 = __ROR2__(*((_WORD *)v20 + 1), 8);
    v29 = v28;
    v91 = v28;
    if ( v27 == 6 )
    {
      if ( (v26 & 8) == 0 )
        goto LABEL_185;
      v30 = 20;
      v31 = 40LL;
    }
    else
    {
      if ( v27 != 17 )
        goto LABEL_178;
      if ( (v26 & 0x10) == 0 )
        goto LABEL_190;
      v30 = 8;
      v31 = 28LL;
    }
    if ( v19 < v18 + v30 )
      goto LABEL_189;
    if ( *v20 != 69 )
    {
      v5 = v86;
      v69 = 8;
      goto LABEL_200;
    }
    if ( v29 < v31 || (unsigned int)v29 > *(_DWORD *)(v9 + 24) - v17 )
    {
      v5 = v86;
      v69 = 30;
      goto LABEL_200;
    }
    v32 = *((_WORD *)v20 + 3);
    if ( (__ROR2__(v32 & 0xFF1F, 8) & 0x1FFF) != 0 || (v32 & 0x20) != 0 )
    {
      v5 = v86;
      v69 = 4;
      goto LABEL_200;
    }
    v33 = *((_DWORD *)v20 + 3);
    v10 = (__int16 *)(v20 + 12);
    if ( (v33 & 0xF0) == 0xE0
      || (unsigned int)(v33 - 1) > 0xFFFFFFFD
      || !(_BYTE)v33
      || (v33 & 0xF0) == 0xF0
      || (_BYTE)v33 == 127 )
    {
      v25 = 5;
      goto LABEL_179;
    }
    v34 = *((_DWORD *)v20 + 4);
    v12 = (__int16 *)(v20 + 16);
    if ( (v34 & 0xF0) == 0xE0 )
    {
      v35 = 3LL;
    }
    else if ( v34 == -1 )
    {
      v35 = 4LL;
    }
    else if ( v34 )
    {
      if ( !(_BYTE)v34 || (v35 = 1LL, (v34 & 0xF0) == 0xF0) )
        v35 = 5LL;
    }
    else
    {
      v35 = 0LL;
    }
    LOBYTE(v36) = v20[1];
    v37 = 24LL;
    v38 = 22LL;
    v39 = 26LL;
    v40 = 33LL;
    v41 = 32LL;
LABEL_145:
    v11 = v27;
    v55 = (__int16 *)&v20[v37];
    if ( v27 == 6 )
    {
      if ( (_DWORD)v35 != 1 )
      {
        v7 = v90;
        v25 = v27;
        v24 = v87;
        goto LABEL_179;
      }
      if ( (unsigned __int8)v20[v41] >> 4 != 5 )
      {
        LODWORD(v7) = (_DWORD)v90;
        v11 = 6;
        v5 = v86;
        v69 = 17;
        goto LABEL_199;
      }
      v56 = v20[v40] & 8;
    }
    else
    {
      v24 = v87;
      if ( (((_DWORD)v35 - 1) & 0xFFFFFFFD) != 0 )
      {
        v7 = v90;
        v25 = 6;
        goto LABEL_179;
      }
      v56 = 0;
      if ( v87 == 23 && !*(_WORD *)&v20[v39] )
      {
        LODWORD(v7) = (_DWORD)v90;
        v69 = 18;
        v5 = v86;
        goto LABEL_200;
      }
      if ( *(_WORD *)&v20[v38] == 0x9411 )
      {
        LODWORD(v7) = (_DWORD)v90;
        v69 = 9;
        v5 = v86;
        goto LABEL_200;
      }
      if ( (unsigned int)Feature_900095289__private_IsEnabledDeviceUsage(v35, v38, v39, v40) )
      {
        v66 = *v55;
        v57 = v91;
        v67 = __ROR2__(v66, 8);
        v68 = *((unsigned __int8 *)&AddressFamilyInformation + v96 + 2);
        if ( v91 < v68 )
        {
          LODWORD(v7) = (_DWORD)v90;
          v69 = 30;
          v5 = v86;
          goto LABEL_199;
        }
        if ( v67 < 8u || v67 > v91 - v68 )
        {
          LODWORD(v7) = (_DWORD)v90;
          v69 = 32;
          v5 = v86;
          goto LABEL_199;
        }
        goto LABEL_151;
      }
    }
    v57 = v91;
LABEL_151:
    NetioInitializeNetBufferListAndFirstNetBufferContext(v90, FlpReturnNetBufferListChain, a1);
    v4 = a1;
    v58 = v36 ^ *(_DWORD *)(v95 + 92);
    v7 = v90;
    *(_DWORD *)(v95 + 92) ^= v58 & 3;
    v59 = *((_DWORD *)v90 + 34);
    v60 = v59 | 0x80000000;
    v61 = v59 & 0x7FFFFFFF;
    if ( !v56 )
      v60 = v61;
    *((_DWORD *)v90 + 34) = v60 | 0x20000000;
    v62 = *(_DWORD *)(v95 + 24);
    *(_DWORD *)(v95 + 88) += v62 - v57 - v93;
    *(_DWORD *)(v95 + 24) = v93 + v57;
    v90[14] = v20;
    if ( *(_DWORD *)(a1 + 996) != 131 || *(_DWORD *)(a1 + 1000) == 15 )
      v90[34] = *(unsigned int *)(a1 + 936);
    v5 = v86;
    v63 = 0LL;
    v64 = *((_DWORD *)v90 + 52);
    if ( v86 )
    {
      v65 = v103;
      while ( *v65 != v64 )
      {
        v63 = (unsigned int)(v63 + 1);
        v65 += 6;
        if ( (unsigned int)v63 >= v86 )
          goto LABEL_172;
      }
      v70 = (_QWORD *)v105[3 * v63];
      v105[3 * v63] = v90;
      *v70 = v90;
    }
LABEL_172:
    if ( (_DWORD)v63 == v86 )
    {
      if ( v86 == 6 )
      {
        v71 = v98;
        ++v92;
        v98 = v90;
        *v71 = (__int64)v90;
        goto LABEL_183;
      }
      v72 = 3 * v63;
      v5 = v86 + 1;
      v103[2 * v72] = v64;
      v105[v72 - 1] = v90;
      v105[v72] = v90;
      ++v86;
    }
    ++v92;
LABEL_183:
    v74 = a4;
    *a4 = (_QWORD *)**a4;
    *v7 = 0LL;
    v7 = *a4;
    v90 = *a4;
    v75 = *a4;
    if ( !*a4 )
      goto LABEL_205;
    v8 = v96;
  }
  v69 = 7;
LABEL_199:
  v24 = v87;
LABEL_200:
  v74 = a4;
  v76 = *a4;
  v75 = *a4;
  if ( *a4 && byte_1C0207DE2 < 0 )
  {
    v77 = 0;
    do
    {
      v76 = (_QWORD *)*v76;
      ++v77;
    }
    while ( v76 );
    FlpLogFastPathRecvFailure((_DWORD)v7, v77, v24, v11, (__int64)v10, (__int64)v12, v69);
    v75 = *a4;
  }
LABEL_205:
  *v97 = (__int64)v75;
  v78 = v102;
  *v74 = v100;
  if ( v5 )
  {
    *v78 = v104;
    if ( v5 <= 1 )
    {
      v80 = 1;
    }
    else
    {
      v79 = (__int64 *)&v106;
      v80 = v5;
      v81 = (_QWORD **)v105;
      v82 = v5 - 1;
      do
      {
        v83 = *v81;
        v81 += 3;
        v84 = *v79;
        v79 += 3;
        *v83 = v84;
        --v82;
      }
      while ( v82 );
    }
    *(_QWORD *)v105[3 * (unsigned int)(v80 - 1)] = v101;
  }
  else
  {
    *v78 = 0LL;
  }
  return v92;
}
