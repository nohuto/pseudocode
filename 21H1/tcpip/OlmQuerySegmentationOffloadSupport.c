/*
 * XREFs of OlmQuerySegmentationOffloadSupport @ 0x1C0057BA0
 * Callers:
 *     TcpBeginTcbSend @ 0x1C00558B0 (TcpBeginTcbSend.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0057FE0 (TcpUpdatePathInfoTcb.c)
 * Callees:
 *     WfpIsOffloadPossibleEx @ 0x1C0057EF0 (WfpIsOffloadPossibleEx.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     InetInspectOffload @ 0x1C00F0C00 (InetInspectOffload.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F14FC (McTemplateK0ppqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall OlmQuerySegmentationOffloadSupport(
        __int64 a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        bool *a5,
        bool *a6)
{
  __int64 v6; // r10
  unsigned __int8 v7; // r13
  char v8; // di
  bool *v9; // rbx
  __int64 v12; // r9
  __int64 v13; // rsi
  _BYTE *v14; // rcx
  unsigned int v15; // r15d
  __int64 v16; // r8
  int v17; // edx
  int v18; // eax
  unsigned int v19; // eax
  __int16 v20; // cx
  __int64 v21; // r11
  int v22; // r9d
  int v23; // ebx
  bool v24; // di
  bool *v25; // rcx
  unsigned int v27; // eax
  int v28; // r9d
  int IsOffloadPossible; // ebx
  bool v30; // r13
  bool *v31; // rcx
  bool v32; // al
  unsigned int v33; // eax
  bool v34; // al
  bool v35; // zf
  __int16 v36; // [rsp+20h] [rbp-99h]
  char v37; // [rsp+38h] [rbp-81h]
  __int64 v38; // [rsp+38h] [rbp-81h]
  char v39; // [rsp+38h] [rbp-81h]
  __int64 v40; // [rsp+38h] [rbp-81h]
  char v41[4]; // [rsp+70h] [rbp-49h] BYREF
  int v42; // [rsp+74h] [rbp-45h] BYREF
  bool v43; // [rsp+78h] [rbp-41h]
  char v44[7]; // [rsp+79h] [rbp-40h] BYREF
  bool *v45; // [rsp+80h] [rbp-39h]
  _DWORD *v46; // [rsp+88h] [rbp-31h]
  _DWORD *v47; // [rsp+90h] [rbp-29h]
  bool *v48; // [rsp+98h] [rbp-21h]
  __int64 v49; // [rsp+A0h] [rbp-19h]
  __int64 v50; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v51; // [rsp+B0h] [rbp-9h]

  v6 = *(_QWORD *)(a1 + 776);
  v7 = 0;
  v8 = 0;
  v9 = a6;
  v47 = a4;
  v12 = *(_QWORD *)(v6 + 8);
  v46 = a3;
  v48 = a5;
  v45 = a6;
  v13 = *(_QWORD *)(v12 + 24);
  v14 = *(_BYTE **)(v12 + 48);
  v41[0] = 0;
  v43 = 0;
  if ( !v13 )
    return 3221225659LL;
  v15 = 2 * *(_DWORD *)(a1 + 164);
  if ( (*(_DWORD *)(a1 + 692) & 0x40) != 0 )
    return 3221225659LL;
  v16 = *(_QWORD *)(a1 + 24);
  if ( *(_QWORD *)(*(_QWORD *)v16 + 8LL) != v12 )
    return 3221225659LL;
  if ( v14[89] >= 2u )
  {
    v7 = v14[213];
    v8 = v14[206];
    v41[0] = v14[205];
  }
  v17 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL);
  v18 = *(_DWORD *)(v13 + 216);
  if ( (_WORD)v17 == 23 )
  {
    if ( (v18 & 2) != 0 )
    {
      v27 = *(_DWORD *)(v13 + 200);
      if ( v27 )
      {
        if ( v27 >= v15 )
        {
          v28 = *(unsigned __int16 *)(a1 + 112);
          v39 = *(_QWORD *)(v13 + 16);
          v36 = *(_WORD *)(a1 + 114);
          v49 = *(_QWORD *)(a1 + 760);
          LOWORD(v42) = 1;
          HIWORD(v42) = v7;
          v41[0] = 0;
          IsOffloadPossible = WfpIsOffloadPossibleEx(v49, 23, 6, v28, v36, v16, v6, v39, (unsigned int)&v42);
          if ( IsOffloadPossible >= 0 )
          {
            IsOffloadPossible = KfdCheckOffloadFastLayers((unsigned __int8)v42, v41);
            if ( IsOffloadPossible >= 0 && !v41[0] )
              HIBYTE(v42) &= 0xF0u;
          }
          v30 = (v42 & 0x2000000) != 0;
          if ( IsOffloadPossible >= 0 )
          {
            IsOffloadPossible = -1073741823;
            if ( (v42 & 0x1000000) != 0 )
              IsOffloadPossible = 0;
          }
          if ( dword_1C01FECA4 == 1 && (byte_1C0206C4B & 0x10) != 0 )
          {
            LODWORD(v40) = IsOffloadPossible;
            v51 = 0LL;
            v50 = a1;
            McTemplateK0ppqqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&INET_INSPECT,
              (unsigned int)&v50,
              a1,
              v49,
              18,
              IsOffloadPossible >= 0,
              v40);
          }
          if ( !IsOffloadPossible )
          {
            *v46 = *(_DWORD *)(v13 + 200);
            *v47 = *(_DWORD *)(v13 + 204);
            *v48 = (*(_DWORD *)(v13 + 208) & 0xC) == 4;
            v31 = v45;
            v32 = (*(_DWORD *)(v13 + 208) & 3) == 1;
            *v45 = v32;
            if ( v30 )
              *v31 = v8 & v32;
            goto LABEL_23;
          }
        }
      }
    }
    return 3221225659LL;
  }
  if ( (v18 & 1) != 0 )
  {
    v19 = *(_DWORD *)(v13 + 188);
    if ( v19 )
    {
      if ( v19 >= v15 )
      {
        v20 = *(_WORD *)(a1 + 114);
        v21 = *(_QWORD *)(a1 + 760);
        v22 = *(unsigned __int16 *)(a1 + 112);
        v37 = *(_QWORD *)(v13 + 16);
        v42 = 1;
        v49 = v21;
        BYTE2(v42) = v7;
        v44[0] = 0;
        v23 = WfpIsOffloadPossibleEx(v21, v17, 6, v22, v20, v16, v6, v37, (unsigned int)&v42);
        if ( v23 >= 0 )
        {
          v23 = KfdCheckOffloadFastLayers((unsigned __int8)v42, v44);
          if ( v23 >= 0 && !v44[0] )
            HIBYTE(v42) &= 0xF0u;
        }
        v24 = (v42 & 0x2000000) != 0;
        v43 = v24;
        if ( v23 >= 0 )
        {
          v23 = -1073741823;
          if ( (v42 & 0x1000000) != 0 )
            v23 = 0;
        }
        if ( dword_1C01FECA4 == 1 && (byte_1C0206C4B & 0x10) != 0 )
        {
          LODWORD(v38) = v23;
          v51 = 0LL;
          v50 = a1;
          McTemplateK0ppqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&INET_INSPECT,
            (unsigned int)&v50,
            a1,
            v49,
            18,
            v23 >= 0,
            v38);
        }
        if ( !v23 )
        {
          *v46 = *(_DWORD *)(v13 + 188);
          *v47 = *(_DWORD *)(v13 + 192);
          *v48 = 1;
          v25 = v45;
          *v45 = 1;
          if ( v24 )
            *v25 = v41[0] & 1;
LABEL_23:
          *a2 = 1;
          return 0LL;
        }
        v9 = v45;
      }
    }
  }
  if ( (*(_DWORD *)(v13 + 216) & 1) == 0 )
    return 3221225659LL;
  v33 = *(_DWORD *)(v13 + 172);
  if ( !v33
    || v33 < v15
    || (unsigned int)InetInspectOffload(
                       a1,
                       *(_QWORD *)(a1 + 760),
                       *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
                       v12,
                       *(_WORD *)(a1 + 112),
                       *(_WORD *)(a1 + 114),
                       *(_QWORD *)(a1 + 24),
                       *(_QWORD *)(a1 + 776),
                       1,
                       0,
                       *(_QWORD *)(v13 + 16),
                       v7) )
  {
    return 3221225659LL;
  }
  *v46 = *(_DWORD *)(v13 + 172);
  *v47 = *(_DWORD *)(v13 + 176);
  *v48 = (*(_DWORD *)(v13 + 180) & 3) == 1;
  v34 = (*(_DWORD *)(v13 + 180) & 0xC) == 4;
  v35 = !v43;
  *v9 = v34;
  if ( !v35 )
    *v9 = v41[0] & v34;
  *a2 = 0;
  return 0LL;
}
