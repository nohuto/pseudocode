/*
 * XREFs of WfpAleReauthorizeOutboundConnection @ 0x1C001CCBC
 * Callers:
 *     WfpAleReauthorizeConnection @ 0x1C006EB18 (WfpAleReauthorizeConnection.c)
 *     WfpAleHandleSendCompletion @ 0x1C0137304 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeConnectCompletion @ 0x1C01384E0 (WfpAlepAuthorizeConnectCompletion.c)
 * Callees:
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C001D254 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     WfpAleModifyFlagsAtomic @ 0x1C006591C (WfpAleModifyFlagsAtomic.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C006BC50 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleReauthorizePerfCounterIncrement @ 0x1C0070764 (WfpAleReauthorizePerfCounterIncrement.c)
 *     AleRequestTcpConnectionAbort @ 0x1C0131388 (AleRequestTcpConnectionAbort.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C0135F60 (WfpAleCloseRemoteEndpointConnection.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C013D3D8 (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C0140498 (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAleReauthorizeOutboundConnection(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        unsigned __int16 a7,
        unsigned int *a8,
        __int16 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        int a13,
        int a14,
        __int64 a15,
        int a16,
        unsigned int a17,
        int a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        _DWORD *a23)
{
  __int64 v24; // rbx
  int v25; // r14d
  unsigned __int16 v26; // si
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // rdi
  const wchar_t *v30; // r13
  __int64 v31; // rdx
  __int64 v32; // rcx
  bool v33; // zf
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int16 v37; // r10
  __int16 v38; // r8
  int v39; // r13d
  int v40; // r14d
  __int64 v41; // rcx
  __int64 v42; // rax
  __int16 v43; // r10
  __int16 v44; // r8
  int v45; // edx
  int v46; // ecx
  __int64 v48; // [rsp+E8h] [rbp-80h] BYREF
  __int64 v49; // [rsp+F0h] [rbp-78h] BYREF
  __int128 v50; // [rsp+F8h] [rbp-70h] BYREF
  __int128 v51; // [rsp+108h] [rbp-60h] BYREF
  unsigned __int16 v52; // [rsp+150h] [rbp-18h]

  v49 = 0LL;
  v24 = a1;
  v48 = 0LL;
  LOBYTE(a1) = 1;
  v51 = 0LL;
  v25 = a3;
  v26 = a2;
  v50 = 0LL;
  WfpAleReauthorizePerfCounterIncrement(a1, a2, a3, a17);
  if ( v26 == 2 )
  {
    v52 = 48;
    if ( (unsigned int)KfdIsLayerEmpty(48LL) )
    {
LABEL_3:
      *a23 = 4098;
      v29 = 0LL;
      goto LABEL_10;
    }
    v30 = L")";
    v31 = 3LL;
    LODWORD(v51) = 3;
    DWORD2(v51) = _byteswap_ulong(***(_DWORD ***)(a6 + 16));
    DWORD2(v50) = _byteswap_ulong(*a8);
  }
  else
  {
    v52 = 50;
    if ( (unsigned int)KfdIsLayerEmpty(50LL) )
      goto LABEL_3;
    v31 = 11LL;
    LODWORD(v51) = 11;
    v30 = (const wchar_t *)&unk_1C01C9C9A;
    v32 = **(_QWORD **)(a6 + 16);
    *((_QWORD *)&v50 + 1) = a8;
    *((_QWORD *)&v51 + 1) = v32;
  }
  v33 = (*(_DWORD *)(v24 + 32) & 0x200) == 0;
  LODWORD(v50) = v31;
  if ( !v33 || (v29 = InitializeEndpointContextFromParentContext(v24, v31)) == 0 )
    v29 = WfpAlepReauthorizeOutboundConnection(
            v24,
            v52,
            (_DWORD)v30,
            v26,
            v25,
            a6,
            (__int64)&v51,
            a7,
            *(_BYTE *)(a6 + 24),
            *(_QWORD *)(a6 + 8),
            (__int64)&v50,
            a9,
            a11,
            a10,
            a4,
            a5,
            a12,
            a13,
            a14,
            a15,
            a16,
            a17,
            a18,
            a19,
            a20,
            a21,
            a22,
            (__int64)a23);
LABEL_10:
  if ( !a5 )
  {
    if ( (_DWORD)v29 == 259 )
    {
      if ( *(_DWORD *)(v24 + 24) == 6 )
      {
        v34 = v24 + 32;
        if ( (*(_DWORD *)(v24 + 32) & 0x10) == 0 )
          goto LABEL_18;
      }
      if ( a4 )
      {
        v34 = a4 + 32;
LABEL_18:
        LOBYTE(v28) = 1;
        WfpAleModifyFlagsAtomic(v34, 0x8000LL, v28);
      }
    }
    if ( *a23 == 4097 && (a23[7] & 1) == 0 && HIBYTE(auditInformation) )
    {
      if ( (*(_DWORD *)(v24 + 32) & 0x200) != 0 || !InitializeEndpointContextFromParentContext(v24, v27) )
      {
        if ( *(_DWORD *)(v24 + 24) != 6 || (v35 = v24, (*(_DWORD *)(v24 + 32) & 0x10) != 0) )
          v35 = a4;
        WfpAleGetPrimarySidsFromPeerTokens(v35, &v49, &v48);
        if ( v26 == 2 && v25 == 1 || v26 == 23 && v25 == 58 )
        {
          v36 = a11;
          v37 = __ROR2__(*(unsigned __int8 *)(a11 + 5), 8);
        }
        else
        {
          v37 = a9;
          v36 = a11;
        }
        if ( v26 == 2 && v25 == 1 || v26 == 23 && v25 == 58 )
          v38 = __ROR2__(*(unsigned __int8 *)(v36 + 4), 8);
        else
          v38 = a7;
        v39 = (int)a8;
        v40 = a6;
        WfpAleAuditEvent(
          5157,
          16,
          v52,
          *(_QWORD *)(*(_QWORD *)(v24 + 488) + 16LL),
          *(unsigned __int16 *)(*(_QWORD *)(v24 + 488) + 10LL),
          v26,
          a6,
          v38,
          (__int64)a8,
          v37,
          *(_WORD *)(v24 + 24),
          *(_QWORD *)(*(_QWORD *)(v24 + 488) + 32LL),
          v49,
          v48,
          *((_QWORD *)a23 + 2),
          *a23);
        goto LABEL_61;
      }
    }
    else if ( (_BYTE)auditInformation
           && ((*(_DWORD *)(v24 + 32) & 0x200) != 0 || !InitializeEndpointContextFromParentContext(v24, v27)) )
    {
      if ( *(_DWORD *)(v24 + 24) != 6 || (v41 = v24, (*(_DWORD *)(v24 + 32) & 0x10) != 0) )
        v41 = a4;
      WfpAleGetPrimarySidsFromPeerTokens(v41, &v49, &v48);
      if ( v26 == 2 && v25 == 1 || v26 == 23 && v25 == 58 )
      {
        v42 = a11;
        v43 = __ROR2__(*(unsigned __int8 *)(a11 + 5), 8);
      }
      else
      {
        v43 = a9;
        v42 = a11;
      }
      if ( v26 == 2 && v25 == 1 || v26 == 23 && v25 == 58 )
        v44 = __ROR2__(*(unsigned __int8 *)(v42 + 4), 8);
      else
        v44 = a7;
      v39 = (int)a8;
      v40 = a6;
      WfpAleAuditEvent(
        5156,
        8,
        v52,
        *(_QWORD *)(*(_QWORD *)(v24 + 488) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(v24 + 488) + 10LL),
        v26,
        a6,
        v44,
        (__int64)a8,
        v43,
        *(_WORD *)(v24 + 24),
        *(_QWORD *)(*(_QWORD *)(v24 + 488) + 32LL),
        v49,
        v48,
        *((_QWORD *)a23 + 2),
        *a23);
LABEL_61:
      if ( !v29 )
        return v29;
      if ( (a23[7] & 1) == 0 )
      {
        if ( *(_DWORD *)(v24 + 24) != 6 || (v45 = *(_DWORD *)(v24 + 32), (v45 & 0x10) != 0) )
        {
          if ( a4 )
          {
            v46 = *(_DWORD *)(a4 + 32);
            if ( (v46 & 0x800) == 0 && (v46 & 0x8000) == 0 )
              WfpAleCloseRemoteEndpointConnection(a4);
          }
          goto LABEL_77;
        }
        if ( (v45 & 0x800) == 0 )
        {
          if ( gDropTCPIfInterfaceDisconnected != 1 )
          {
            if ( (v45 & 0x8000) != 0 || !a15 || !*(_DWORD *)(a15 + 40) )
              goto LABEL_77;
            goto LABEL_72;
          }
          if ( (v45 & 0x8000) == 0 )
          {
LABEL_72:
            LOBYTE(v28) = 1;
            WfpAleModifyFlagsAtomic(v24 + 32, 2048LL, v28);
            AleRequestTcpConnectionAbort(v26, v40, a7, v39, *(_DWORD *)(v24 + 28), a9);
          }
        }
      }
LABEL_77:
      WfpReportError(v29, "WfpAleReauthorizeOutboundConnection");
      return v29;
    }
    v40 = a6;
    v39 = (int)a8;
    goto LABEL_61;
  }
  if ( v29 )
    goto LABEL_77;
  return v29;
}
