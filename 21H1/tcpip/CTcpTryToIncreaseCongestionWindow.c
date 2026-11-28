/*
 * XREFs of CTcpTryToIncreaseCongestionWindow @ 0x1C0118FB4
 * Callers:
 *     CTcpRecordSampleAndProcessAcknowledgement @ 0x1C011881C (CTcpRecordSampleAndProcessAcknowledgement.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x1C0101BB0 (McTemplateK0qq_EtwWriteTransfer.c)
 *     CTcpFastThreeQuadSqrt @ 0x1C01184C8 (CTcpFastThreeQuadSqrt.c)
 *     CTcpGetSamplingRateMultiplier @ 0x1C0118668 (CTcpGetSamplingRateMultiplier.c)
 *     McTemplateK0pqqqqqqq_EtwWriteTransfer @ 0x1C0119688 (McTemplateK0pqqqqqqq_EtwWriteTransfer.c)
 */

unsigned int __fastcall CTcpTryToIncreaseCongestionWindow(__int64 a1, unsigned int *a2, unsigned int a3)
{
  unsigned int v4; // esi
  unsigned int result; // eax
  __int64 v8; // rcx
  unsigned int v9; // r15d
  unsigned int v10; // r9d
  int v11; // eax
  int v12; // r9d
  int v13; // r9d
  int v14; // ecx
  _DWORD *v15; // r12
  int v16; // eax
  int v17; // eax
  _DWORD *v18; // rdx
  unsigned int v19; // ecx
  _QWORD *v20; // rdx
  unsigned __int16 v21; // bp
  unsigned __int16 v22; // di
  unsigned __int64 v23; // rax
  unsigned __int16 v24; // bp
  _QWORD *v25; // rdi
  _QWORD *v26; // rax
  __int16 v27; // ax
  unsigned int v28; // eax
  unsigned __int16 v29; // dx
  unsigned int v30; // r9d
  char v31; // r10
  int v32; // r11d
  __int64 v33; // r9
  __int16 v34; // r9
  _QWORD *v35; // rax
  _QWORD *v36; // rcx
  __int16 v37; // ax
  unsigned __int64 v38; // rax
  _QWORD *v39; // rdi
  _QWORD *v40; // rax
  _QWORD *v41; // rcx
  _QWORD *v42; // rdx
  __int64 v43; // [rsp+20h] [rbp-A8h]
  char v44; // [rsp+20h] [rbp-A8h]
  char v45; // [rsp+40h] [rbp-88h]
  int v46; // [rsp+50h] [rbp-78h]
  unsigned int v47; // [rsp+64h] [rbp-64h]
  char v48; // [rsp+68h] [rbp-60h]
  unsigned __int128 v49; // [rsp+70h] [rbp-58h] BYREF

  v4 = *(_DWORD *)(a1 + 16);
  result = (*(__int16 *)(a1 + 30) + *(_DWORD *)(a1 + 32) - 1) / (unsigned int)*(__int16 *)(a1 + 30);
  v48 = result;
  if ( !result )
    return result;
  v8 = *(unsigned int *)(a1 + 36);
  if ( (_DWORD)v8 && result >= (unsigned int)v8 )
  {
    v9 = *a2 - v8 * (unsigned __int64)*a2 / result;
    v10 = *a2 - v4 - v8 * (unsigned __int64)(*a2 - v4) / result;
    if ( v10 > 0xEA60 )
      v10 = 60000;
    v11 = *(_DWORD *)(a1 + 48);
    if ( v11 )
    {
      v12 = v10 - v11;
      if ( v12 >= 0 )
        v13 = v12 >> 2;
      else
        v13 = -(-v12 >> 2);
      *(_DWORD *)(a1 + 48) = v13 + v11;
    }
    else
    {
      *(_DWORD *)(a1 + 48) = v10;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 36) = result;
    v9 = 0;
  }
  if ( v9 > *(_DWORD *)(a1 + 56) )
  {
    v15 = (_DWORD *)(a1 + 20);
    *(_DWORD *)(a1 + 20) = 0;
    if ( v4 <= v9 )
    {
      if ( *a2 > v4 )
        *a2 -= v4;
      *(_DWORD *)(a1 + 16) = 0;
    }
    else
    {
      *(_DWORD *)(a1 + 16) = v4 - v9;
      *a2 -= v9;
    }
    v47 = *a2;
    goto LABEL_29;
  }
  if ( v9 > 0x1194 )
  {
    v14 = 0;
    v15 = (_DWORD *)(a1 + 20);
    v16 = 0;
LABEL_21:
    v18 = v15;
    goto LABEL_22;
  }
  v17 = CTcpFastThreeQuadSqrt(*a2 / a3);
  v15 = (_DWORD *)(a1 + 20);
  v18 = (_DWORD *)(a1 + 20);
  if ( !v17 )
    v17 = 1;
  v19 = (v17 * a3) >> 3;
  if ( v19 > a3 )
  {
    v14 = v19 - a3;
    v16 = v14;
    goto LABEL_21;
  }
  v14 = 0;
  v16 = 0;
LABEL_22:
  *v18 = v16;
  v47 = *a2 + v14;
LABEL_29:
  v20 = *(_QWORD **)a1;
  v21 = *(_WORD *)(a1 + 24);
  v22 = *(_WORD *)(a1 + 26);
  if ( (*(_BYTE *)(a1 + 60) & 0xFu) > 1 )
  {
    if ( v21 >= v22 )
    {
      for ( ; v22 >= 0x20u; *(_WORD *)(a1 + 60) = v37 ^ ((unsigned __int8)v37 ^ (unsigned __int8)(v37 - 1)) & 0xF )
      {
        v35 = (_QWORD *)*v20;
        *(_QWORD *)&v49 = v35;
        if ( (_QWORD *)v35[1] != v20 || (v36 = (_QWORD *)v20[1], (_QWORD *)*v36 != v20) )
LABEL_71:
          __fastfail(3u);
        *v36 = v35;
        v35[1] = v36;
        FsbFree(v20);
        v37 = *(_WORD *)(a1 + 60);
        *(_WORD *)(a1 + 26) -= 32;
        *(_WORD *)(a1 + 24) -= 32;
        v20 = (_QWORD *)v49;
        v22 -= 32;
        v21 -= 32;
      }
      if ( v21 >= 0x20u )
      {
        v38 = (unsigned __int64)v21 >> 5;
        do
        {
          v20 = (_QWORD *)*v20;
          --v38;
        }
        while ( v38 );
      }
      v39 = (_QWORD *)*v20;
      while ( v39 != (_QWORD *)a1 )
      {
        v40 = (_QWORD *)*v39;
        v41 = v39;
        v39 = v40;
        if ( (_QWORD *)v40[1] != v41 )
          goto LABEL_71;
        v42 = (_QWORD *)v41[1];
        if ( (_QWORD *)*v42 != v41 )
          goto LABEL_71;
        *v42 = v40;
        v40[1] = v42;
        FsbFree(v41);
        *(_WORD *)(a1 + 60) ^= (*(_WORD *)(a1 + 60) ^ (*(_WORD *)(a1 + 60) - 1)) & 0xF;
      }
    }
    else
    {
      if ( v21 >= 0x20u )
      {
        v23 = (unsigned __int64)*(unsigned __int16 *)(a1 + 24) >> 5;
        do
        {
          v20 = (_QWORD *)*v20;
          v22 -= 32;
          --v23;
        }
        while ( v23 );
      }
      if ( v22 >= 0x20u )
        v20 = (_QWORD *)*v20;
      v24 = v22 - 32;
      if ( v22 < 0x20u )
        v24 = v22;
      while ( v24 >= 0x20u )
      {
        v25 = (_QWORD *)*v20;
        if ( *(_QWORD **)(*v20 + 8LL) != v20 )
          goto LABEL_71;
        v26 = (_QWORD *)v20[1];
        if ( (_QWORD *)*v26 != v20 )
          goto LABEL_71;
        *v26 = v25;
        v25[1] = v26;
        FsbFree(v20);
        v27 = *(_WORD *)(a1 + 60);
        v24 -= 32;
        v20 = v25;
        *(_WORD *)(a1 + 26) -= 32;
        *(_WORD *)(a1 + 60) = v27 ^ ((unsigned __int8)v27 ^ (unsigned __int8)(v27 - 1)) & 0xF;
      }
    }
  }
  v28 = *(_DWORD *)(a1 + 36);
  if ( CTcpTSFreq )
    v28 /= (unsigned int)CTcpTSFreq;
  v29 = *(_WORD *)(a1 + 60) ^ (*(_WORD *)(a1 + 60) ^ (16 * CTcpGetSamplingRateMultiplier(v47, v28))) & 0xF0;
  *(_WORD *)(a1 + 60) = v29;
  if ( (unsigned __int8)((unsigned __int8)v29 >> 4) < (unsigned __int8)(v29 & 0xF) )
  {
    v29 = v29 & 0xFF0F | (16 * (v29 & 0xF));
    *(_WORD *)(a1 + 60) = v29;
  }
  *(_DWORD *)(a1 + 44) = 0;
  result = v30 / (32 * ((v29 >> 4) & 0xFu));
  *(_DWORD *)(a1 + 40) = result;
  if ( (byte_1C0206C45 & 4) != 0 )
  {
    v33 = a1 - 208;
    if ( dword_1C01FECA4 == v32 && (!TcpipTraceFiltersExist || (*(_WORD *)(v33 + 690) & 0x200) != 0) )
    {
      v46 = *v15;
      v45 = *a2;
      v44 = *(_DWORD *)(a1 + 16);
      v49 = (unsigned __int64)(a1 - 208);
      result = McTemplateK0pqqqqqqq_EtwWriteTransfer(
                 (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                 (unsigned int)&TCP_CTCP_CONGESTION_WNDW,
                 (unsigned int)&v49,
                 v33,
                 v44,
                 v4,
                 v31,
                 v48,
                 v45,
                 v9,
                 v46);
    }
    if ( (byte_1C0206C45 & 4) != 0
      && dword_1C01FECA4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 - 208 + 690) & 0x200) != 0) )
    {
      v34 = *(_WORD *)(a1 + 60);
      v49 = (unsigned __int64)(a1 - 208);
      LODWORD(v43) = (unsigned __int8)v34 >> 4;
      return McTemplateK0qq_EtwWriteTransfer(
               MICROSOFT_TCPIP_PROVIDER_Context,
               &TCP_CTCP_ASSIGNED_BLOCKS,
               (const GUID *)&v49,
               v34 & 0xF,
               v43);
    }
  }
  return result;
}
