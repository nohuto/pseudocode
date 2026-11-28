/*
 * XREFs of TcpApplySynOptionsToTcb @ 0x1C000B980
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C003BFD0 (TcpCreateAndAcceptTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0075290 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0003708 (TcpQueryMicrosecondCount.c)
 *     TcpUpdatePathInfoTcb @ 0x1C000AF80 (TcpUpdatePathInfoTcb.c)
 *     InetSetSessionInformationAf @ 0x1C00910BC (InetSetSessionInformationAf.c)
 *     InetInitializeSessionInformationAf @ 0x1C0091400 (InetInitializeSessionInformationAf.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     TcpTcbChangeFastopenState @ 0x1C00FED74 (TcpTcbChangeFastopenState.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0100398 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     TcpHandleServerSideFastopenOption @ 0x1C0102314 (TcpHandleServerSideFastopenOption.c)
 *     TcpSetFastopenPathInfoTcb @ 0x1C01048AC (TcpSetFastopenPathInfoTcb.c)
 *     TcpRcvWindScaleFactorFromAutoTuningLevel @ 0x1C0117EB4 (TcpRcvWindScaleFactorFromAutoTuningLevel.c)
 */

__int64 __fastcall TcpApplySynOptionsToTcb(
        __int64 a1,
        _QWORD *a2,
        char a3,
        char a4,
        __int64 a5,
        int a6,
        unsigned int a7)
{
  __int64 v7; // r10
  unsigned __int16 v9; // dx
  char v12; // r14
  unsigned __int16 v13; // cx
  unsigned __int16 v14; // ax
  int v15; // eax
  char v16; // cl
  char v17; // al
  __int64 v18; // rcx
  unsigned __int8 v19; // al
  char v20; // dl
  unsigned __int8 v21; // r11
  int v22; // esi
  int v23; // r9d
  unsigned __int8 v24; // cl
  bool v25; // cc
  bool v26; // sf
  unsigned int v27; // r9d
  __int64 v28; // r10
  unsigned int v29; // ebp
  __int64 v30; // rcx
  char v31; // al
  char v32; // al
  __int64 v33; // rdx
  __int64 result; // rax
  unsigned int v35; // r9d
  __int64 v36; // rcx
  unsigned int v37; // r11d
  __int64 v38; // rcx
  unsigned __int64 MicrosecondCount; // rcx
  __int64 v40; // rdx
  char v41; // r8
  __int64 *v42; // rax
  __int64 v43; // rcx
  __int64 v44; // r8
  _DWORD *v45; // r9
  int v46; // eax
  char v47; // r8
  int v48; // [rsp+C0h] [rbp-58h] BYREF
  __int64 v49; // [rsp+C8h] [rbp-50h] BYREF
  __int64 v50; // [rsp+D0h] [rbp-48h]

  v7 = *(_QWORD *)(a1 + 16);
  v9 = 1220;
  if ( *(_WORD *)(v7 + 24) != 23 )
    v9 = 536;
  v12 = a3;
  *(_WORD *)(a1 + 162) = v9;
  if ( a2 )
  {
    if ( *a2 )
    {
      v13 = __ROR2__(*(_WORD *)(*a2 + 2LL), 8);
      v14 = v13;
      if ( v9 > v13 )
        v14 = v9;
      *(_WORD *)(a1 + 162) = v14;
      if ( v13 < v14 )
        v12 = 0;
    }
    v15 = *(_DWORD *)(v7 + 192);
    if ( v15 == -2 )
      v15 = *(_DWORD *)(v7 + 188);
    if ( !v15 || (*(_BYTE *)(a1 + 680) & 0x18) == 8 )
      v16 = 0;
    else
      v16 = 8;
    v17 = v16 | *(_BYTE *)(a1 + 681) & 0xF7;
    *(_BYTE *)(a1 + 681) = v17;
    v18 = a2[1];
    if ( !v18 || (v17 & 8) == 0 )
    {
      *(_BYTE *)(a1 + 689) = 0;
      *(_BYTE *)(a1 + 681) = v17 & 0xF7;
      if ( *(_DWORD *)(a1 + 648) > 0xFFFFu )
        *(_DWORD *)(a1 + 648) = 0xFFFF;
      goto LABEL_34;
    }
    v19 = *(_BYTE *)(v18 + 2);
    *(_BYTE *)(a1 + 688) = v19;
    if ( v19 > 0xEu )
      *(_BYTE *)(a1 + 688) = 14;
    if ( *(_DWORD *)(a1 + 108) == 2 )
    {
LABEL_34:
      v30 = a2[3];
      v31 = *(_BYTE *)(a1 + 681);
      if ( v30 )
      {
        if ( (v31 & 4) != 0 )
        {
          *(_DWORD *)(a1 + 616) = _byteswap_ulong(*(_DWORD *)(v30 + 2));
          MicrosecondCount = TcpQueryMicrosecondCount(a7, 0);
          v31 = *(_BYTE *)(a1 + 681);
          *(_DWORD *)(a1 + 620) = MicrosecondCount / 0x3E8;
        }
      }
      else
      {
        v31 &= ~4u;
        *(_BYTE *)(a1 + 681) = v31;
      }
      if ( a2[2] )
        v32 = v31 | 1;
      else
        v32 = v31 & 0xFE;
      *(_BYTE *)(a1 + 681) = v32;
      v33 = a2[4];
      if ( v33 )
      {
        if ( (unsigned __int16)((*(_WORD *)(a1 + 122) & 0x1F) - 4) <= 1u )
        {
          if ( (a4 & 0x10) != 0 )
          {
            TcpSetFastopenPathInfoTcb(a1, v33 + 2, (unsigned __int8)(*(_BYTE *)(v33 + 1) - 2), 0LL);
            v40 = 6LL;
            if ( (*(_BYTE *)(a1 + 122) & 0x1F) != 4 )
              v40 = 8LL;
            TcpTcbChangeFastopenState(a1, v40);
          }
          else
          {
            TcpTcbChangeFastopenState(a1, 14LL);
            ++*(_DWORD *)(192LL * a7 + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 104);
          }
        }
        else if ( *(_DWORD *)(a1 + 108) == 3 && (*(_BYTE *)(a1 + 686) & 1) != 0 )
        {
          TcpHandleServerSideFastopenOption(a1, (_DWORD)a2, a3, a5, a6, a7);
        }
      }
      goto LABEL_39;
    }
    v20 = *(_BYTE *)(a1 + 680);
    v21 = 0;
    if ( v20 < 0 )
    {
      v35 = *(_DWORD *)(a1 + 648);
      v24 = 0;
      if ( v35 > 0xFFFF )
      {
        do
          ++v24;
        while ( v35 >> v24 > 0xFFFF );
      }
      if ( (*(_BYTE *)(a1 + 684) & 0x10) == 0 )
        goto LABEL_29;
      v21 = v24;
    }
    v22 = *(_DWORD *)(v7 + 192);
    if ( v22 == -2 )
      v23 = *(_DWORD *)(v7 + 188);
    else
      v23 = *(_DWORD *)(v7 + 192);
    if ( v23 > 0 && (v20 & 0x18) == 0x10 )
    {
      v24 = 2;
    }
    else
    {
      if ( v23 == 3 )
      {
        v24 = 8;
      }
      else if ( v23 )
      {
        if ( v23 == 1 )
        {
          v24 = 2;
        }
        else if ( v23 == 2 )
        {
          v24 = 4;
        }
        else
        {
          v24 = 14;
        }
      }
      else
      {
        v24 = 0;
      }
      v25 = v24 <= v21;
      if ( v24 == v21 )
      {
        if ( !*(_BYTE *)(v7 + 152) && v22 == -2 )
        {
          v36 = (unsigned int)(v23 + 1);
          if ( (int)v36 >= 4 )
            v36 = 4LL;
          v24 = TcpRcvWindScaleFactorFromAutoTuningLevel(v36);
        }
        v25 = v24 <= v21;
      }
      if ( v25 )
        v24 = v21;
    }
LABEL_29:
    v26 = *(char *)(a1 + 680) < 0;
    *(_BYTE *)(a1 + 689) = v24;
    if ( !v26 )
    {
      v27 = *(_DWORD *)(a1 + 648);
      if ( v27 <= 1 << v24 )
        v27 = 1 << v24;
      v28 = *(unsigned int *)(a1 + 164);
      v29 = 0xFFFF << v24;
      *(_DWORD *)(a1 + 648) = v27;
      if ( (_DWORD)v28 )
      {
        v37 = v27 / (unsigned int)v28;
        if ( v27 / (unsigned int)v28 >= 4 )
        {
          if ( v27 == (_DWORD)v28 * (v27 / (unsigned int)v28) )
            v38 = v27;
          else
            v38 = v28 * ++v37;
        }
        else
        {
          v38 = (unsigned int)(4 * v28);
        }
        if ( v38 > v29 )
        {
          if ( v29 == (_DWORD)v28 * v37 )
            LODWORD(v38) = v29;
          else
            LODWORD(v38) = v29 - v29 % (unsigned int)v28;
        }
        *(_DWORD *)(a1 + 648) = v38;
      }
      *(_DWORD *)(a1 + 116) |= 0x800u;
    }
    goto LABEL_34;
  }
LABEL_39:
  TcpUpdatePathInfoTcb(a1, 0LL, 0LL);
  result = *(unsigned int *)(a1 + 164);
  *(_DWORD *)(a1 + 196) = -1;
  *(_DWORD *)(a1 + 192) = 10 * result;
  if ( !v12 )
  {
    if ( *(_QWORD *)(a1 + 768)
      || (result = InetInitializeSessionInformationAf(*(_QWORD *)(a1 + 16), a1 + 768), v41 = result, (int)result >= 0) )
    {
      v42 = *(__int64 **)(a1 + 24);
      v43 = *(_QWORD *)(a1 + 16);
      v48 = 0;
      v44 = *v42;
      v45 = **(_DWORD ***)(*v42 + 8);
      v46 = 0;
      if ( *(_WORD *)(v43 + 24) != 2 )
        v46 = 41;
      result = InetSetSessionInformationAf(
                 v43,
                 *(_QWORD *)(a1 + 768),
                 *(_QWORD *)(a1 + 760),
                 (_DWORD)v45,
                 *v45,
                 v44,
                 0LL,
                 0LL,
                 0LL,
                 v46,
                 14,
                 (__int64)&v48,
                 4,
                 0LL,
                 0,
                 (__int64)&v49,
                 0LL,
                 0LL,
                 0LL,
                 0LL,
                 0LL,
                 0LL,
                 0LL,
                 0LL);
      v47 = result;
      if ( (int)result >= 0 )
      {
        *(_DWORD *)(a1 + 692) |= 0x20000u;
      }
      else if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
      {
        result = (unsigned __int8)Microsoft_Windows_TCPIPEnableBits;
        if ( Microsoft_Windows_TCPIPEnableBits < 0 )
        {
          v50 = 0LL;
          v49 = a1;
          return McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
                   (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                   (unsigned int)&TCP_CONNECT_TCB_FAIL_DONT_FRAGMENT,
                   (unsigned int)&v49,
                   0,
                   0LL,
                   0,
                   0LL,
                   v47,
                   0,
                   0,
                   a1,
                   0);
        }
      }
    }
    else if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
    {
      result = (unsigned __int8)Microsoft_Windows_TCPIPEnableBits;
      if ( Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        v49 = a1;
        v50 = 0LL;
        return McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
                 (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                 (unsigned int)&TCP_CONNECT_TCB_FAIL_SESSION_STATE,
                 (unsigned int)&v49,
                 0,
                 0LL,
                 0,
                 0LL,
                 v41,
                 0,
                 0,
                 a1,
                 0);
      }
    }
  }
  return result;
}
