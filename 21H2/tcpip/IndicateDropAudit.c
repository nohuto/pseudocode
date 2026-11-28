/*
 * XREFs of IndicateDropAudit @ 0x1C0072A60
 * Callers:
 *     WfpAlepReauthorizeInboundConnection @ 0x1C006C670 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C00716E0 (WfpAlepAuthorizeReceive.c)
 *     WfpInTransportShimV4Discard @ 0x1C0073760 (WfpInTransportShimV4Discard.c)
 *     ShimIndicateDiscard @ 0x1C007686C (ShimIndicateDiscard.c)
 *     ShimIndicateDiscardNoClassify @ 0x1C0077608 (ShimIndicateDiscardNoClassify.c)
 *     IndicateDropAuditNoDiscard @ 0x1C012B674 (IndicateDropAuditNoDiscard.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1C012E5B8 (WfpNlShimLogShimPacketDrop.c)
 * Callees:
 *     ConvertFieldToUnicodeString @ 0x1C0001090 (ConvertFieldToUnicodeString.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 */

__int64 __fastcall IndicateDropAudit(unsigned __int16 a1, __int64 a2, __int64 a3, unsigned int *a4, __int64 a5)
{
  int v5; // esi
  int v8; // r14d
  __int128 v9; // xmm0
  __int64 result; // rax
  int v11; // eax
  int v12; // r13d
  unsigned __int16 v13; // r8
  unsigned __int16 v14; // dx
  unsigned __int16 v15; // bx
  unsigned __int16 v16; // r11
  unsigned __int16 v17; // di
  unsigned __int16 v18; // r10
  unsigned __int16 v19; // r9
  unsigned __int16 v20; // r15
  __int64 v21; // rsi
  __int64 v22; // r9
  __int64 v23; // r9
  __int64 v24; // r8
  _DWORD *v25; // rdx
  int v26; // eax
  unsigned __int16 v27; // r10
  __int64 v28; // rcx
  __int128 v29; // xmm0
  __int64 v30; // rdx
  __int64 v31; // rdi
  __int128 *v32; // rdx
  int v33; // eax
  __int64 v34; // rcx
  __int128 v35; // xmm0
  unsigned int v36; // esi
  __int64 v37; // rcx
  __int64 v38; // rdx
  int v39; // eax
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // r9
  int v44; // ecx
  __int64 v45; // rdx
  int v46; // ecx
  int v47; // ecx
  __int64 v48; // r8
  __int64 v49; // rdx
  int v50; // ecx
  int v51; // ecx
  int v52; // ecx
  int v53; // ecx
  int v54; // ecx
  int v55; // ecx
  int v56; // eax
  unsigned int *v57; // r8
  __int64 v58; // rdi
  __int64 v59; // rax
  int v60; // eax
  __int64 v61; // rdx
  __int64 v62; // r15
  __int64 v63; // rdx
  int v64; // ecx
  __int64 v65; // rax
  char v66; // cl
  __int64 v67; // rcx
  unsigned __int16 v68; // ax
  __int64 v69; // rcx
  __int64 v70; // rax
  __int64 v73; // [rsp+30h] [rbp-D0h]
  __int64 v74; // [rsp+38h] [rbp-C8h]
  __int64 v75; // [rsp+40h] [rbp-C0h]
  __int128 v77; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD v78[51]; // [rsp+60h] [rbp-A0h] BYREF

  v5 = a1;
  memset(v78, 0, sizeof(v78));
  v8 = 0;
  LOBYTE(v75) = 0;
  if ( *(_WORD *)(a3 + 600) )
    *(_QWORD *)&v78[47] = *(_QWORD *)(a3 + 608);
  v9 = *(_OWORD *)(a3 + 640);
  *((_QWORD *)&v78[47] + 1) = *(_QWORD *)(a3 + 616);
  BYTE9(v78[49]) = *(_BYTE *)(a3 + 592);
  WORD4(v78[50]) = *(_WORD *)(a3 + 632);
  *(_QWORD *)&v78[50] = *(_QWORD *)(a3 + 624);
  result = *a4;
  v78[46] = v9;
  if ( (int)result < 0 )
    goto LABEL_9;
  if ( (int)result <= 1 )
    return result;
  if ( (_DWORD)result == 2 )
  {
    v11 = 5152;
    if ( (a4[1] & 0xFFFFFFFB) != 0 )
      v11 = -1;
    LODWORD(v78[18]) = v11;
  }
  else
  {
LABEL_9:
    if ( !LODWORD(v78[18]) )
      return result;
  }
  v12 = (__int16)v5;
  v13 = 2;
  switch ( (__int16)v5 )
  {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 6:
    case 8:
    case 9:
    case 10:
    case 11:
    case 20:
    case 22:
    case 32:
    case 34:
    case 70:
    case 71:
    case 74:
    case 75:
    case 76:
    case 77:
    case 82:
    case 86:
      v14 = 0;
      break;
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 18:
    case 24:
    case 26:
    case 28:
    case 30:
      v14 = 1;
      break;
    case 36:
    case 40:
    case 42:
    case 44:
    case 46:
    case 48:
    case 50:
    case 52:
    case 54:
    case 62:
    case 63:
    case 64:
    case 65:
    case 66:
    case 67:
    case 68:
    case 69:
      v14 = 2;
      break;
    case 38:
      v14 = 2;
      break;
    default:
      __fastfail(0x25u);
  }
  v15 = 3;
  v16 = 6;
  switch ( (__int16)v5 )
  {
    case 0:
    case 1:
    case 2:
    case 3:
    case 8:
    case 9:
    case 10:
    case 11:
    case 32:
    case 34:
    case 70:
    case 71:
    case 74:
    case 75:
    case 76:
    case 77:
      v17 = 1;
      break;
    case 4:
    case 6:
    case 12:
    case 13:
    case 14:
    case 15:
    case 20:
    case 22:
    case 24:
    case 26:
      v17 = 2;
      break;
    case 16:
    case 18:
    case 28:
    case 30:
      v17 = 3;
      break;
    case 36:
    case 38:
    case 40:
    case 42:
    case 62:
    case 63:
    case 68:
    case 69:
      v17 = -1;
      break;
    case 44:
      v17 = 6;
      break;
    case 46:
    case 48:
    case 50:
    case 52:
    case 54:
    case 64:
    case 65:
    case 66:
    case 67:
      v17 = 6;
      break;
    default:
      __fastfail(0x25u);
  }
  v18 = 5;
  switch ( (__int16)v5 )
  {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 6:
    case 8:
    case 9:
    case 10:
    case 11:
    case 20:
    case 22:
    case 32:
    case 34:
    case 40:
    case 42:
    case 70:
    case 71:
      v19 = -1;
      break;
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 18:
    case 24:
    case 26:
    case 28:
    case 30:
      v19 = 0;
      break;
    case 36:
    case 44:
    case 46:
    case 48:
    case 50:
    case 52:
    case 54:
    case 62:
    case 63:
    case 64:
    case 65:
    case 66:
    case 67:
    case 68:
    case 69:
      v19 = 5;
      break;
    case 38:
      v19 = 5;
      break;
    case 74:
    case 75:
    case 76:
    case 77:
      v19 = 2;
      break;
    default:
      __fastfail(0x25u);
  }
  switch ( (__int16)v5 )
  {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 6:
    case 8:
    case 9:
    case 10:
    case 11:
    case 32:
    case 34:
      v13 = -1;
      break;
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 18:
    case 24:
    case 26:
    case 36:
    case 40:
    case 42:
    case 44:
    case 46:
    case 48:
    case 50:
    case 52:
    case 54:
    case 62:
    case 63:
    case 64:
    case 65:
    case 66:
    case 67:
    case 68:
    case 69:
      v13 = 4;
      break;
    case 20:
    case 22:
    case 74:
    case 75:
    case 76:
    case 77:
      v13 = 3;
      break;
    case 28:
    case 30:
      v13 = 5;
      break;
    case 38:
      v13 = 4;
      break;
    case 70:
    case 71:
      break;
    case 84:
    case 88:
      v13 = 0;
      break;
    default:
      __fastfail(0x25u);
  }
  v20 = 7;
  switch ( (__int16)v5 )
  {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 6:
    case 8:
    case 9:
    case 10:
    case 11:
    case 32:
    case 34:
    case 36:
    case 38:
    case 40:
    case 42:
    case 62:
    case 63:
    case 68:
    case 69:
      v18 = -1;
      break;
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 18:
    case 24:
    case 26:
      break;
    case 20:
    case 22:
    case 74:
    case 75:
    case 76:
    case 77:
      v18 = 4;
      break;
    case 28:
    case 30:
      v18 = 6;
      break;
    case 44:
    case 46:
    case 48:
    case 50:
    case 52:
    case 54:
    case 64:
      v18 = 7;
      break;
    case 65:
      v18 = 7;
      break;
    case 66:
    case 67:
      v18 = 8;
      break;
    case 70:
    case 71:
      v18 = 3;
      break;
    case 85:
    case 89:
      v18 = 0;
      break;
    default:
      __fastfail(0x25u);
  }
  switch ( (__int16)v5 )
  {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 6:
    case 20:
    case 22:
    case 40:
    case 42:
    case 68:
    case 69:
      break;
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 64:
    case 65:
    case 66:
    case 67:
      v16 = 9;
      break;
    case 16:
    case 18:
    case 24:
    case 26:
    case 32:
    case 34:
      v16 = 10;
      break;
    case 28:
    case 30:
      v16 = 18;
      break;
    case 36:
    case 38:
    case 70:
    case 71:
      v16 = 8;
      break;
    case 44:
    case 46:
      v16 = 11;
      break;
    case 48:
    case 50:
    case 74:
    case 75:
      v16 = 12;
      break;
    case 52:
    case 54:
    case 76:
    case 77:
      v16 = 15;
      break;
    case 62:
    case 63:
      v16 = 7;
      break;
    default:
      v16 = -1;
      break;
  }
  switch ( (__int16)v5 )
  {
    case 'H':
    case 'I':
    case 'J':
    case 'K':
    case 'L':
    case 'M':
      break;
    default:
      v20 = -1;
      break;
  }
  if ( v19 == 0xFFFF )
  {
    switch ( v5 )
    {
      case 20:
      case 22:
      case 40:
      case 42:
      case 70:
      case 71:
        v21 = a2;
        LODWORD(v78[17]) = 6;
        break;
      case 32:
        v21 = a2;
        LODWORD(v78[17]) = 1;
        break;
      case 34:
        v21 = a2;
        LODWORD(v78[17]) = 58;
        break;
      default:
        v21 = a2;
        goto LABEL_70;
    }
  }
  else
  {
    v21 = a2;
    v22 = *(_QWORD *)(a2 + 8) + 16LL * v19;
    if ( *(_DWORD *)v22 )
    {
      switch ( *(_DWORD *)v22 )
      {
        case 1:
          LODWORD(v78[17]) = *(unsigned __int8 *)(v22 + 8);
          break;
        case 2:
          LODWORD(v78[17]) = *(unsigned __int16 *)(v22 + 8);
          break;
        case 3:
          LODWORD(v78[17]) = *(_DWORD *)(v22 + 8);
          break;
        default:
          *(_QWORD *)&v78[17] = *(_QWORD *)(v22 + 8);
          break;
      }
    }
    else
    {
LABEL_70:
      LODWORD(v78[17]) = 0;
    }
  }
  if ( v13 == 0xFFFF || (v23 = *(_QWORD *)(v21 + 8) + 16LL * v13, !*(_DWORD *)v23) )
  {
    LOWORD(v73) = 0;
  }
  else
  {
    switch ( *(_DWORD *)v23 )
    {
      case 1:
        LOWORD(v73) = *(unsigned __int8 *)(v23 + 8);
        break;
      case 2:
        LOWORD(v73) = *(_WORD *)(v23 + 8);
        break;
      case 3:
        LODWORD(v73) = *(_DWORD *)(v23 + 8);
        break;
      default:
        v73 = *(_QWORD *)(v23 + 8);
        break;
    }
  }
  if ( v18 == 0xFFFF || (v24 = *(_QWORD *)(v21 + 8) + 16LL * v18, !*(_DWORD *)v24) )
  {
    LOWORD(v74) = 0;
  }
  else
  {
    switch ( *(_DWORD *)v24 )
    {
      case 1:
        LOWORD(v74) = *(unsigned __int8 *)(v24 + 8);
        break;
      case 2:
        LOWORD(v74) = *(_WORD *)(v24 + 8);
        break;
      case 3:
        LODWORD(v74) = *(_DWORD *)(v24 + 8);
        break;
      default:
        v74 = *(_QWORD *)(v24 + 8);
        break;
    }
  }
  v77 = 0LL;
  v25 = (_DWORD *)(*(_QWORD *)(v21 + 8) + 16LL * v14);
  v26 = *v25;
  if ( *v25 )
  {
    v27 = a1;
    if ( v26 == 3 )
    {
      WORD5(v78[0]) = __ROR2__(v73, 8);
      WORD4(v78[0]) = 2;
      HIDWORD(v78[0]) = _byteswap_ulong(v25[2]);
    }
    else if ( v26 == 11 )
    {
      WORD4(v78[0]) = 23;
      v29 = *(_OWORD *)*((_QWORD *)v25 + 1);
      WORD5(v78[0]) = __ROR2__(v73, 8);
      v78[1] = v29;
    }
    else
    {
      WORD4(v78[0]) = 33;
      v28 = *((_QWORD *)v25 + 1);
      *(_DWORD *)((char *)v78 + 10) = *(_DWORD *)v28;
      HIWORD(v78[0]) = *(_WORD *)(v28 + 4);
    }
  }
  else
  {
    v27 = a1;
    switch ( a1 )
    {
      case 0u:
      case 4u:
      case 8u:
      case 0xCu:
      case 0x10u:
      case 0x14u:
      case 0x18u:
      case 0x1Cu:
      case 0x20u:
      case 0x24u:
      case 0x28u:
      case 0x2Cu:
      case 0x30u:
      case 0x34u:
      case 0x3Eu:
      case 0x40u:
      case 0x42u:
      case 0x44u:
      case 0x46u:
        WORD4(v78[0]) = 2;
        break;
      default:
        WORD4(v78[0]) = 23;
        break;
    }
  }
  v77 = 0LL;
  if ( v17 == 0xFFFF )
  {
    v31 = a2;
    v32 = &v77;
    v33 = 0;
  }
  else
  {
    v30 = v17;
    v31 = a2;
    v32 = (__int128 *)(*(_QWORD *)(a2 + 8) + 16 * v30);
    v33 = *(_DWORD *)v32;
  }
  if ( v33 )
  {
    if ( v33 == 3 )
    {
      WORD5(v78[8]) = __ROR2__(v74, 8);
      WORD4(v78[8]) = 2;
      HIDWORD(v78[8]) = _byteswap_ulong(*((_DWORD *)v32 + 2));
    }
    else if ( v33 == 11 )
    {
      WORD4(v78[8]) = 23;
      v35 = *(_OWORD *)*((_QWORD *)v32 + 1);
      WORD5(v78[8]) = __ROR2__(v74, 8);
      v78[9] = v35;
    }
    else
    {
      WORD4(v78[8]) = 33;
      v34 = *((_QWORD *)v32 + 1);
      *(_DWORD *)((char *)&v78[8] + 10) = *(_DWORD *)v34;
      HIWORD(v78[8]) = *(_WORD *)(v34 + 4);
    }
  }
  else
  {
    switch ( v27 )
    {
      case 0u:
      case 4u:
      case 8u:
      case 0xCu:
      case 0x10u:
      case 0x14u:
      case 0x18u:
      case 0x1Cu:
      case 0x20u:
      case 0x24u:
      case 0x28u:
      case 0x2Cu:
      case 0x30u:
      case 0x34u:
      case 0x3Eu:
      case 0x40u:
      case 0x42u:
      case 0x44u:
      case 0x46u:
        WORD4(v78[8]) = 2;
        break;
      default:
        WORD4(v78[8]) = 23;
        break;
    }
  }
  v36 = v27;
  if ( ((v27 - 44) & 0xFFFFFFF9) == 0 )
  {
    if ( v27 == 44 || (v37 = 632LL, v27 == 46) )
      v37 = 600LL;
    *(_QWORD *)((char *)&v78[49] + 1) = **(_QWORD **)(v37 + *(_QWORD *)(v31 + 8));
  }
  if ( v16 != 0xFFFF )
  {
    v38 = *(_QWORD *)(v31 + 8) + 16LL * v16;
    if ( *(_DWORD *)v38 )
    {
      switch ( *(_DWORD *)v38 )
      {
        case 1:
          LOBYTE(v39) = *(_BYTE *)(v38 + 8);
          break;
        case 2:
          LOWORD(v39) = *(_WORD *)(v38 + 8);
          break;
        case 3:
          v39 = *(_DWORD *)(v38 + 8);
          break;
        default:
          v75 = *(_QWORD *)(v38 + 8);
          goto LABEL_127;
      }
      LOBYTE(v75) = v39;
    }
  }
LABEL_127:
  if ( v27 >= 0x24u )
  {
    if ( v27 <= 0x37u || (unsigned int)v27 - 62 <= 7 )
    {
      switch ( v12 )
      {
        case '$':
        case '&':
        case '(':
        case '*':
        case ',':
        case '.':
        case '0':
        case '2':
        case '4':
        case '6':
        case '>':
        case '?':
        case '@':
        case 'A':
        case 'B':
        case 'C':
        case 'D':
        case 'E':
          v40 = *(_QWORD *)(v31 + 8);
          *(_OWORD *)((char *)&v78[18] + 8) = 0LL;
          RtlInitUnicodeString((PUNICODE_STRING)((char *)&v78[18] + 8), *(PCWSTR *)(*(_QWORD *)(v40 + 8) + 8LL));
          v27 = a1;
          break;
        default:
          __fastfail(0x25u);
      }
    }
    if ( v36 <= 0x37 || v36 - 62 <= 7 )
    {
      switch ( v12 )
      {
        case '$':
        case '%':
        case '&':
        case '\'':
        case '(':
        case ')':
        case '*':
        case '+':
        case ',':
        case '-':
        case '.':
        case '/':
        case '0':
        case '1':
        case '2':
        case '3':
        case '4':
        case '5':
        case '6':
        case '7':
        case '>':
        case '?':
        case '@':
        case 'A':
        case 'B':
        case 'C':
        case 'D':
        case 'E':
          v41 = *(_QWORD *)(v31 + 8);
          *((_QWORD *)&v78[19] + 1) = 0LL;
          *((_QWORD *)&v78[19] + 1) = **(_QWORD **)(**(_QWORD **)(*(_QWORD *)(v41 + 24) + 8LL) + 8LL);
          break;
        default:
          __fastfail(0x25u);
      }
    }
  }
  if ( ((v36 - 44) & 0xFFFFFFF9) != 0 )
  {
    *(_QWORD *)&v78[24] = 0LL;
    DWORD2(v78[24]) = 0;
    switch ( v27 )
    {
      case 0u:
      case 1u:
      case 2u:
      case 3u:
        HIDWORD(v78[24]) = 14592;
        goto LABEL_181;
      case 4u:
        goto LABEL_178;
      default:
        __fastfail(0x25u);
    }
  }
  if ( v27 == 44 || (v42 = 448LL, v27 == 46) )
    v42 = 464LL;
  v43 = *(_QWORD *)(v31 + 8);
  v44 = *(_DWORD *)(v42 + v43);
  v45 = v42 + v43;
  if ( v44 )
  {
    v46 = v44 - 1;
    if ( v46 )
    {
      v47 = v46 - 1;
      if ( v47 )
      {
        if ( v47 == 1 )
          LODWORD(v78[24]) = *(_DWORD *)(v45 + 8);
        else
          *(_QWORD *)&v78[24] = *(_QWORD *)(v45 + 8);
      }
      else
      {
        LODWORD(v78[24]) = *(unsigned __int16 *)(v45 + 8);
      }
    }
    else
    {
      LODWORD(v78[24]) = *(unsigned __int8 *)(v45 + 8);
    }
  }
  else
  {
    LODWORD(v78[24]) = 0;
  }
  v48 = 432LL;
  if ( v27 == 44 || (v49 = 416LL, v27 == 46) )
    v49 = 432LL;
  v50 = *(_DWORD *)(v43 + v49);
  if ( v50 )
  {
    v51 = v50 - 1;
    if ( v51 )
    {
      v52 = v51 - 1;
      if ( v52 )
      {
        if ( v52 == 1 )
          DWORD1(v78[24]) = *(_DWORD *)(v43 + v49 + 8);
        else
          *(_QWORD *)((char *)&v78[24] + 4) = *(_QWORD *)(v43 + v49 + 8);
      }
      else
      {
        DWORD1(v78[24]) = *(unsigned __int16 *)(v43 + v49 + 8);
      }
    }
    else
    {
      DWORD1(v78[24]) = *(unsigned __int8 *)(v43 + v49 + 8);
    }
  }
  else
  {
    DWORD1(v78[24]) = 0;
  }
  if ( v27 == 44 || v27 == 46 )
    v48 = 448LL;
  v53 = *(_DWORD *)(v48 + v43);
  if ( v53 )
  {
    v54 = v53 - 1;
    if ( v54 )
    {
      v55 = v54 - 1;
      if ( v55 )
      {
        if ( v55 == 1 )
          DWORD2(v78[24]) = *(_DWORD *)(v48 + v43 + 8);
        else
          *((_QWORD *)&v78[24] + 1) = *(_QWORD *)(v48 + v43 + 8);
      }
      else
      {
        DWORD2(v78[24]) = *(unsigned __int16 *)(v48 + v43 + 8);
      }
    }
    else
    {
      DWORD2(v78[24]) = *(unsigned __int8 *)(v48 + v43 + 8);
    }
  }
  else
  {
    DWORD2(v78[24]) = 0;
  }
  v56 = *(_DWORD *)(a3 + 140);
  if ( v56 == 1 )
  {
    HIDWORD(v78[24]) = 14592;
  }
  else if ( !v56 )
  {
LABEL_178:
    HIDWORD(v78[24]) = 14593;
  }
LABEL_181:
  if ( ((v36 - 48) & 0xFFFFFFFD) == 0 && *(_DWORD *)(*(_QWORD *)(v31 + 8) + 560LL) == 12 )
  {
    ConvertFieldToUnicodeString(0x23u, v31, (_UNICODE_STRING *)&v78[48]);
    v27 = a1;
  }
  v57 = a4;
  DWORD1(v78[21]) = *(_DWORD *)(a3 + 280);
  v58 = v27;
  *((_QWORD *)&v78[16] + 1) = v27;
  v59 = *((_QWORD *)a4 + 1) & 0xFFFFFFFFFFFFLL;
  LODWORD(v78[0]) = 1;
  *((_QWORD *)&v78[17] + 1) = v59;
  WORD4(v78[21]) = 16;
  *(_QWORD *)&v78[23] = a5;
  v60 = v78[25];
  if ( (v75 & 1) != 0 )
    v60 = 1;
  LODWORD(v78[25]) = v60;
  if ( v20 == 0xFFFF )
  {
    v62 = a2;
  }
  else
  {
    v61 = v20;
    v62 = a2;
    v63 = *(_QWORD *)(a2 + 8) + 16 * v61;
    *(_QWORD *)&v78[43] = *(_QWORD *)(*(_QWORD *)(v63 + 8) + 8LL);
    WORD4(v78[42]) = **(_WORD **)(v63 + 8);
  }
  if ( (*(_DWORD *)a3 & 0x20) != 0 )
    *(_QWORD *)&v78[22] = *(_QWORD *)(a3 + 64);
  v64 = *(_DWORD *)(a3 + 224);
  if ( (v64 & 4) != 0 )
    DWORD2(v78[43]) = *(_DWORD *)(a3 + 240);
  if ( (v64 & 0x20) != 0 )
    HIDWORD(v78[43]) = *(_DWORD *)(a3 + 248);
  if ( LODWORD(v78[18]) == 5152 )
  {
    KfdAuditEvent(v78);
    v27 = a1;
    v57 = a4;
  }
  DWORD2(v78[22]) = 0;
  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
  {
    switch ( v58 )
    {
      case 0LL:
      case 1LL:
      case 2LL:
      case 3LL:
        switch ( v12 )
        {
          case 0:
          case 1:
          case 2:
          case 3:
          case 16:
          case 18:
          case 32:
          case 34:
            v15 = 2;
            goto LABEL_204;
          case 4:
          case 6:
          case 20:
          case 22:
            v15 = 1;
            goto LABEL_204;
          case 8:
          case 9:
          case 10:
          case 11:
          case 70:
          case 71:
          case 72:
          case 73:
          case 74:
          case 75:
          case 76:
          case 77:
            goto LABEL_211;
          case 12:
          case 13:
          case 14:
          case 15:
          case 24:
          case 26:
          case 36:
          case 38:
          case 40:
          case 42:
          case 44:
          case 46:
          case 48:
          case 50:
          case 52:
          case 54:
          case 62:
          case 63:
          case 64:
          case 65:
          case 66:
          case 67:
          case 68:
          case 69:
            goto LABEL_204;
          case 28:
          case 30:
            v15 = 4;
LABEL_204:
            v65 = *(_QWORD *)(v62 + 8) + 16LL * v15;
            v66 = *(_BYTE *)(v65 + 8);
            if ( v66 == 3 )
            {
              DWORD2(v78[22]) = 1;
              v8 = 1;
              v66 = *(_BYTE *)(v65 + 8);
            }
            if ( v66 == 4 )
              v8 = 2;
            if ( v57[1] == 4 )
              v8 = 32;
            DWORD2(v78[22]) = v8;
            break;
          default:
            __fastfail(0x25u);
        }
        return result;
      case 4LL:
        break;
      default:
        __fastfail(0x25u);
    }
  }
LABEL_211:
  switch ( v27 )
  {
    case '0':
      v67 = *(_QWORD *)(*(_QWORD *)(v62 + 8) + 536LL);
      break;
    case '2':
      v67 = *(_QWORD *)(*(_QWORD *)(v62 + 8) + 536LL);
      break;
    case ',':
    case '.':
      v67 = *(_QWORD *)(*(_QWORD *)(v62 + 8) + 520LL);
      break;
    default:
      goto LABEL_220;
  }
  *((_QWORD *)&v78[44] + 1) = v67;
LABEL_220:
  if ( v36 >= 0x24 && (v36 <= 0x37 || v36 - 62 <= 7) )
  {
    switch ( v12 )
    {
      case '$':
      case '&':
        v68 = 14;
        break;
      case '(':
      case '*':
      case 'B':
      case 'C':
        v68 = 12;
        break;
      case ',':
      case '.':
        v68 = 33;
        break;
      case '0':
      case '2':
        v68 = 34;
        break;
      case '4':
      case '6':
        v68 = 18;
        break;
      case '>':
      case '?':
        v68 = 9;
        break;
      case '@':
      case 'A':
        v68 = 11;
        break;
      case 'D':
      case 'E':
        v68 = 8;
        break;
      default:
        __fastfail(0x25u);
    }
    v69 = *(_QWORD *)(v62 + 8) + 16LL * v68;
    v70 = *(_QWORD *)(v69 + 8);
    if ( *(_DWORD *)v70 )
    {
      *((_QWORD *)&v78[45] + 1) = *(_QWORD *)(v70 + 8) + 8LL;
      *(_QWORD *)&v78[45] = **(unsigned __int8 **)(*(_QWORD *)(v69 + 8) + 8LL);
    }
  }
  LOBYTE(v78[44]) = 1;
  return KfdDiagnoseEvent(v78);
}
