/*
 * XREFs of TcpUpdateTemplateAndCacheTemplateOptions @ 0x1C007C6F0
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C00730E0 (TcpDequeueTcbSend.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     McTemplateK0pqqqqqqqqqq_EtwWriteTransfer @ 0x1C00FF95C (McTemplateK0pqqqqqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqz_EtwWriteTransfer @ 0x1C00FFBAC (McTemplateK0pqz_EtwWriteTransfer.c)
 *     McTemplateK0phqq_EtwWriteTransfer @ 0x1C0114F84 (McTemplateK0phqq_EtwWriteTransfer.c)
 *     CTcpInitializeConnection @ 0x1C0116C48 (CTcpInitializeConnection.c)
 *     McTemplateK0pqqqqqqq_EtwWriteTransfer @ 0x1C0117BD8 (McTemplateK0pqqqqqqq_EtwWriteTransfer.c)
 *     TcpCcmInitialize @ 0x1C0118C0C (TcpCcmInitialize.c)
 */

__int64 __fastcall TcpUpdateTemplateAndCacheTemplateOptions(__int64 a1, char a2)
{
  int v2; // eax
  __int16 v5; // r11
  __int16 v6; // r10
  int v7; // edx
  int v8; // ecx
  int v9; // eax
  int v10; // edx
  int v11; // ecx
  char v12; // r9
  __int64 v13; // r8
  char v14; // r9
  _BYTE *v15; // rcx
  char v16; // dl
  int v17; // edx
  int v18; // ecx
  int v19; // ebx
  __int16 v20; // r8
  int v21; // r10d
  char v22; // cl
  unsigned __int8 v23; // al
  __int16 v24; // r8
  __int64 v25; // r10
  unsigned int v26; // r11d
  unsigned int v27; // r9d
  unsigned int v28; // edx
  __int64 v29; // rcx
  __int64 result; // rax
  __int64 v31; // rcx
  __int16 v32; // ax
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  int v36; // edx
  char v37; // [rsp+20h] [rbp-C8h]
  char v38; // [rsp+20h] [rbp-C8h]
  char v39; // [rsp+28h] [rbp-C0h]
  char v40; // [rsp+28h] [rbp-C0h]
  char v41; // [rsp+30h] [rbp-B8h]
  char v42; // [rsp+38h] [rbp-B0h]
  char v43; // [rsp+40h] [rbp-A8h]
  char v44; // [rsp+40h] [rbp-A8h]
  char v45; // [rsp+48h] [rbp-A0h]
  char v46; // [rsp+50h] [rbp-98h]
  char v47; // [rsp+50h] [rbp-98h]
  char v48; // [rsp+58h] [rbp-90h]
  char v49; // [rsp+60h] [rbp-88h]
  char v50; // [rsp+68h] [rbp-80h]
  _QWORD v51[2]; // [rsp+70h] [rbp-78h] BYREF
  _QWORD v52[2]; // [rsp+80h] [rbp-68h] BYREF
  _QWORD v53[2]; // [rsp+90h] [rbp-58h] BYREF
  _QWORD v54[2]; // [rsp+A0h] [rbp-48h] BYREF

  v2 = *(_DWORD *)(a1 + 644);
  v5 = 512;
  v6 = 4;
  if ( (v2 & 0xFFFFFF) == 7 )
  {
    v7 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 16) + 212LL);
    if ( (*(_DWORD *)(a1 + 600) & 0xFFFFE000) >= 0x14000 )
      v8 = (_BYTE)v7 ? 4 : 0;
    else
      v8 = (_BYTE)v7 ? 3 : 1;
    *(_DWORD *)(a1 + 644) = v8 | v2 & 0xFF000000;
    if ( dword_1C01FED64 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
      && (byte_1C0206DA6 & 8) != 0 )
    {
      v37 = *(_BYTE *)(a1 + 644);
      v51[1] = 0LL;
      v51[0] = a1;
      McTemplateK0pqz_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v7,
        (unsigned int)v51,
        a1,
        v37,
        (__int64)L"Updating Template Automatic heuristic.");
      v6 = 4;
      v5 = 512;
    }
  }
  *(_WORD *)(a1 + 666) = TcpTemplates[10 * ((__int64)(int)(*(_DWORD *)(a1 + 644) << 8) >> 8)];
  *(_BYTE *)(a1 + 684) ^= (*(_BYTE *)(a1 + 684) ^ byte_1C0206BF0[20 * ((__int64)(int)(*(_DWORD *)(a1 + 644) << 8) >> 8)]) & 1;
  *(_WORD *)(a1 + 670) = word_1C0206BE4[10 * ((__int64)(int)(*(_DWORD *)(a1 + 644) << 8) >> 8)];
  *(_BYTE *)(a1 + 685) ^= (*(_BYTE *)(a1 + 685) ^ (byte_1C0206BF1[20 * ((__int64)(int)(*(_DWORD *)(a1 + 644) << 8) >> 8)] << 6)) & 0x40;
  v9 = *(unsigned __int8 *)(a1 + 674);
  *(_BYTE *)(a1 + 685) = *(_BYTE *)(a1 + 685) & 0x7F | (byte_1C0206BF2[20
                                                                     * ((__int64)(int)(*(_DWORD *)(a1 + 644) << 8) >> 8)] << 7);
  if ( (_BYTE)v9 )
  {
    switch ( v9 )
    {
      case 1:
        v32 = 10;
        break;
      case 2:
        v32 = 16;
        break;
      case 3:
        v32 = 32;
        break;
      case 4:
        v32 = 64;
        break;
      default:
        v32 = 4;
        break;
    }
    *(_WORD *)(a1 + 670) = v32;
  }
  if ( (*(_DWORD *)(a1 + 692) & 0x40) == 0 )
  {
    v10 = *(_DWORD *)(a1 + 644);
    v11 = v10 << 8 >> 8;
    if ( v11 < 5 )
    {
      v12 = *(_BYTE *)(a1 + 684);
      v13 = 20 * ((__int64)(int)(*(_DWORD *)(a1 + 644) << 8) >> 8);
      *(_WORD *)(a1 + 672) = *(_WORD *)((char *)&unk_1C0206BE8 + v13);
      v14 = v12 & 0x20;
      if ( !v14 )
        *(_BYTE *)(a1 + 675) = algn_1C0206BED[v13];
      if ( !TcpSupplementalRos && (v10 & 0x1000000) == 0 && (unsigned int)(v11 - 3) > 1 )
      {
        v15 = *(_BYTE **)(*(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL) + 24LL);
        if ( v15 )
        {
          if ( v15 != (_BYTE *)-80LL )
          {
            if ( v15[88] )
              *(_WORD *)(a1 + 672) = (unsigned __int8)v15[82];
            if ( v15[92] && !v14 )
              *(_BYTE *)(a1 + 675) = v15[80];
          }
        }
      }
    }
  }
  v16 = *(_BYTE *)(a1 + 680);
  if ( (v16 & 7) == 0 )
    *(_BYTE *)(a1 + 680) = v16 ^ (v16 ^ byte_1C0206BEC[20 * ((__int64)(int)(*(_DWORD *)(a1 + 644) << 8) >> 8)]) & 7;
  v17 = *(_DWORD *)(a1 + 164) * *(unsigned __int16 *)(a1 + 670);
  v18 = *(_BYTE *)(a1 + 680) & 7;
  *(_DWORD *)(a1 + 192) = v17;
  if ( v18 == 5 )
  {
    v19 = *(_DWORD *)(a1 + 128);
    v20 = 2;
    v21 = *(_DWORD *)(a1 + 196);
    v22 = *(_BYTE *)(*(_QWORD *)(a1 + 16) + 221LL);
    *(_OWORD *)(a1 + 208) = 0LL;
    *(_OWORD *)(a1 + 224) = 0LL;
    if ( v22 )
      v20 = 0;
    *(_QWORD *)(a1 + 240) = 0LL;
    *(_WORD *)(a1 + 236) = v20;
    if ( dword_1C01FED64 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
      && (byte_1C0206DA2 & 8) != 0 )
    {
      v52[1] = 0LL;
      v52[0] = a1;
      McTemplateK0phqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v17,
        (unsigned int)v52,
        a1,
        v20,
        v17,
        v21);
      v5 = 512;
    }
    v6 = 4;
    *(_DWORD *)(a1 + 240) = *(_DWORD *)(a1 + 244);
    *(_DWORD *)(a1 + 244) = -1;
    *(_DWORD *)(a1 + 232) = v19;
    *(_WORD *)(a1 + 238) = 0;
    goto LABEL_32;
  }
  v33 = v18 - 1;
  if ( !v33 )
  {
    if ( a1 != -208 )
    {
      *(_DWORD *)(a1 + 208) = 0;
      goto LABEL_32;
    }
    goto LABEL_98;
  }
  v34 = v33 - 1;
  if ( !v34 )
  {
    if ( (int)CTcpInitializeConnection(a1 + 208) >= 0 )
      goto LABEL_32;
LABEL_98:
    *(_BYTE *)(a1 + 680) = *(_BYTE *)(a1 + 680) & 0xF8 | 1;
    TcpCcmInitialize(a1);
    v6 = 4;
    v5 = 512;
    goto LABEL_33;
  }
  v35 = v34 - 1;
  if ( v35 )
  {
    if ( v35 == 1 )
    {
      *(_OWORD *)(a1 + 208) = 0LL;
      *(_OWORD *)(a1 + 224) = 0LL;
      *(_OWORD *)(a1 + 240) = 0LL;
      *(_QWORD *)(a1 + 256) = 0LL;
      *(_WORD *)(a1 + 228) = LedbatCfgTargetDelay;
      *(_WORD *)(a1 + 208) = LedbatCfgTargetDelay;
      *(_DWORD *)(a1 + 210) = 2147450879;
      *(_DWORD *)(a1 + 216) = 2147450879;
      *(_DWORD *)(a1 + 220) = 2147450879;
      *(_DWORD *)(a1 + 248) = 2147450879;
      *(_DWORD *)(a1 + 252) = 2147450879;
      *(_DWORD *)(a1 + 256) = 2147450879;
      *(_DWORD *)(a1 + 260) = 2147450879;
    }
    goto LABEL_32;
  }
  if ( a1 == -208 )
    goto LABEL_98;
  *(_OWORD *)(a1 + 208) = 0LL;
  *(_QWORD *)(a1 + 224) = 0LL;
LABEL_32:
  *(_WORD *)(a1 + 690) |= 0x800u;
LABEL_33:
  if ( (*(_BYTE *)(a1 + 680) & 7) == 4 && *(_WORD *)(a1 + 670) > 2u )
  {
    *(_WORD *)(a1 + 670) = 2;
    *(_DWORD *)(a1 + 192) = 2 * *(_DWORD *)(a1 + 164);
  }
  v23 = *(_BYTE *)(a1 + 640);
  if ( v23 == 1 )
  {
    if ( *(_WORD *)(a1 + 670) > 4u )
    {
      *(_WORD *)(a1 + 670) = v6;
LABEL_71:
      *(_DWORD *)(a1 + 192) = *(_DWORD *)(a1 + 164) * *(unsigned __int16 *)(a1 + 670);
    }
  }
  else if ( v23 >= 2u && *(_WORD *)(a1 + 670) > 1u )
  {
    *(_WORD *)(a1 + 670) = 1;
    goto LABEL_71;
  }
  if ( *(char *)(a1 + 680) >= 0 )
  {
    v24 = *(_WORD *)(a1 + 122);
    if ( (v24 & 0x80u) != 0
      || ((((int)(*(_DWORD *)(a1 + 644) << 8) >> 8) - 1) & 0xFFFFFFFD) == 0
      || (*(_DWORD *)(a1 + 692) & 1) != 0 && (*(_DWORD *)(a1 + 600) & 0xFFFFFFF8) < 0x1F40 )
    {
      v25 = *(unsigned int *)(a1 + 164);
      v26 = 0xFFFF << *(_BYTE *)(a1 + 689);
      v27 = 8 * *(_DWORD *)(a1 + 648);
      *(_DWORD *)(a1 + 648) = v27;
      if ( (_DWORD)v25 )
      {
        v28 = v27 / (unsigned int)v25;
        if ( v27 / (unsigned int)v25 < 4 )
        {
          v29 = (unsigned int)(4 * v25);
        }
        else if ( v27 == v28 * (_DWORD)v25 )
        {
          v29 = v27;
        }
        else
        {
          v29 = ++v28 * v25;
        }
        if ( v29 > v26 )
        {
          if ( v26 == v28 * (_DWORD)v25 )
            LODWORD(v29) = v26;
          else
            LODWORD(v29) = v26 - v26 % (unsigned int)v25;
        }
        *(_DWORD *)(a1 + 648) = v29;
      }
      *(_DWORD *)(a1 + 116) |= 0x800u;
      v5 = 512;
      *(_WORD *)(a1 + 122) = v24 | 0x80;
    }
  }
  if ( *(_WORD *)(a1 + 666) != 300 && !*(_DWORD *)(a1 + 660) )
    *(_DWORD *)(a1 + 660) = 18900;
  result = *(unsigned int *)(a1 + 692);
  if ( (result & 0x40) != 0
    || (result = *(_DWORD *)(a1 + 600) & 0xFFFFE000, (unsigned int)result < 0x14000)
    && (v31 = 20 * ((__int64)(int)(*(_DWORD *)(a1 + 644) << 8) >> 8),
        result = (unsigned __int8)byte_1C0206BF1[v31],
        byte_1C02019C1[v31] == (_BYTE)result)
    && (result = (unsigned __int8)byte_1C0206BF2[v31], byte_1C02019C1[v31 + 1] == (_BYTE)result) )
  {
    *(_BYTE *)(a1 + 685) &= 0x3Fu;
  }
  if ( (*(_BYTE *)(a1 + 685) & 0x40) == 0 )
  {
LABEL_55:
    if ( dword_1C01FED64 != 1 )
      return result;
    goto LABEL_56;
  }
  if ( dword_1C01FED64 != 1 )
    return result;
  if ( (!TcpipTraceFiltersExist || ((unsigned __int16)v5 & *(_WORD *)(a1 + 690)) != 0) && (byte_1C0206DA2 & 4) != 0 )
  {
    v46 = *(_DWORD *)(a1 + 600) >> 3;
    v43 = *(_DWORD *)(a1 + 124);
    v39 = *(_DWORD *)(a1 + 608);
    v53[1] = 0LL;
    v53[0] = a1;
    result = McTemplateK0pqqqqqqq_EtwWriteTransfer(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
               (unsigned int)&TCP_RACK_EVENT,
               (unsigned int)v53,
               a1,
               1,
               v39,
               0,
               0,
               v43,
               a2,
               v46);
    v5 = 512;
    goto LABEL_55;
  }
LABEL_56:
  if ( (!TcpipTraceFiltersExist || ((unsigned __int16)v5 & *(_WORD *)(a1 + 690)) != 0) && (byte_1C0206DA3 & 1) != 0 )
  {
    v50 = *(_BYTE *)(a1 + 685) >> 7;
    v49 = (*(_BYTE *)(a1 + 685) & 0x40) != 0;
    v48 = *(_BYTE *)(a1 + 675);
    v47 = *(_WORD *)(a1 + 672);
    v45 = *(_BYTE *)(a1 + 676);
    v44 = *(_BYTE *)(a1 + 680) & 7;
    v42 = *(_WORD *)(a1 + 670);
    v41 = *(_BYTE *)(a1 + 684) & 1;
    v36 = (int)(*(_DWORD *)(a1 + 644) << 8) >> 8;
    v40 = *(_WORD *)(a1 + 666);
    v38 = *(_BYTE *)(a1 + 644);
    v54[1] = 0LL;
    v54[0] = a1;
    return McTemplateK0pqqqqqqqqqq_EtwWriteTransfer(
             (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
             v36,
             (unsigned int)v54,
             a1,
             v38,
             v40,
             v41,
             v42,
             v44,
             v45,
             v47,
             v48,
             v49,
             v50);
  }
  return result;
}
