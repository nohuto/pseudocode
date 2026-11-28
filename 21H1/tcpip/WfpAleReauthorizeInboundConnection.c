/*
 * XREFs of WfpAleReauthorizeInboundConnection @ 0x1C0042910
 * Callers:
 *     WfpAleReauthorizeConnection @ 0x1C0042510 (WfpAleReauthorizeConnection.c)
 * Callees:
 *     WfpAleAcquireEndpoint @ 0x1C0003174 (WfpAleAcquireEndpoint.c)
 *     WfpAleReauthorizePerfCounterIncrement @ 0x1C0040C80 (WfpAleReauthorizePerfCounterIncrement.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C00469E0 (InitializeEndpointContextFromParentContext.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0047FD0 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     WfpAleDecrementWaitRef @ 0x1C005EB2C (WfpAleDecrementWaitRef.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C013D5AC (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C0140758 (WfpAleAuditEvent.c)
 *     WPP_SF_sD @ 0x1C014C490 (WPP_SF_sD.c)
 */

__int64 __fastcall WfpAleReauthorizeInboundConnection(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        __int64 a4,
        char a5,
        __int64 a6,
        __int16 a7,
        unsigned int *a8,
        __int16 a9,
        char a10,
        __int64 a11,
        __int64 a12,
        int a13,
        int a14,
        __int64 a15,
        int a16,
        int a17,
        int a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        _DWORD *a22)
{
  __int16 v23; // r15
  __int16 v24; // r12
  __int64 v25; // r13
  __int64 v28; // rsi
  __int64 v30; // rcx
  _LIST_ENTRY *v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // [rsp+E0h] [rbp-80h] BYREF
  __int64 v37; // [rsp+E8h] [rbp-78h] BYREF
  void *v38; // [rsp+F0h] [rbp-70h] BYREF
  __int128 v39; // [rsp+F8h] [rbp-68h] BYREF
  __int128 v40; // [rsp+108h] [rbp-58h] BYREF
  unsigned __int16 v41; // [rsp+168h] [rbp+8h]

  v23 = a7;
  v24 = a9;
  v37 = 0LL;
  v25 = 0LL;
  v36 = 0LL;
  v40 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  WfpAleReauthorizePerfCounterIncrement(0, a2, a3, a17);
  if ( a10 )
  {
    v31 = *(_LIST_ENTRY **)(a1 + 744);
    if ( v31 )
    {
      if ( a3 == 6 )
      {
        WfpAleAcquireEndpoint(v31, (__int64 *)&v38);
        v25 = (__int64)v38;
      }
    }
  }
  if ( a2 != 2 )
  {
    v41 = 46;
    if ( !(unsigned int)KfdIsLayerEmpty(46LL) )
    {
      v38 = &unk_1C01C9B9E;
      LODWORD(v40) = 11;
      v30 = **(_QWORD **)(a6 + 16);
      *((_QWORD *)&v39 + 1) = a8;
      *((_QWORD *)&v40 + 1) = v30;
      LODWORD(v39) = 11;
      goto LABEL_5;
    }
LABEL_24:
    v28 = 0LL;
    goto LABEL_7;
  }
  v41 = 44;
  if ( (unsigned int)KfdIsLayerEmpty(44LL) )
    goto LABEL_24;
  LODWORD(v40) = 3;
  v38 = &unk_1C01C9B44;
  DWORD2(v40) = _byteswap_ulong(***(_DWORD ***)(a6 + 16));
  LODWORD(v39) = 3;
  DWORD2(v39) = _byteswap_ulong(*a8);
LABEL_5:
  if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 || (v28 = InitializeEndpointContextFromParentContext(a1)) == 0 )
    v28 = WfpAlepReauthorizeInboundConnection(
            a1,
            v41,
            (_DWORD)v38,
            a2,
            a3,
            a6,
            (__int64)&v40,
            a7,
            *(_BYTE *)(a6 + 24),
            *(_QWORD *)(a6 + 8),
            (__int64)&v39,
            a9,
            a12,
            a10,
            a11,
            a4,
            a5,
            a13,
            a14,
            a15,
            a16,
            a17,
            a18,
            a19,
            a20,
            a21,
            v25,
            (__int64)a22);
LABEL_7:
  if ( a5 )
  {
    if ( v28 )
      WfpReportError(v28, "WfpAleReauthorizeInboundConnection");
  }
  else
  {
    if ( v25 )
      WfpAleDecrementWaitRef(v25 + 104);
    if ( *a22 == 4097 && HIBYTE(auditInformation) )
    {
      if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 || !InitializeEndpointContextFromParentContext(a1) )
      {
        if ( *(_DWORD *)(a1 + 24) != 6 || (v32 = a1, (*(_DWORD *)(a1 + 32) & 0x10) != 0) )
          v32 = a4;
        WfpAleGetPrimarySidsFromPeerTokens(v32, &v37, &v36);
        if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
        {
          v33 = a12;
          v24 = __ROR2__(*(unsigned __int8 *)(a12 + 5), 8);
        }
        else
        {
          v33 = a12;
        }
        if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
          v23 = __ROR2__(*(unsigned __int8 *)(v33 + 4), 8);
        WfpAleAuditEvent(
          5157,
          16,
          v41,
          *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
          *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
          a2,
          a6,
          v23,
          (__int64)a8,
          v24,
          *(_WORD *)(a1 + 24),
          *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
          v37,
          v36,
          *((_QWORD *)a22 + 2),
          *a22);
      }
    }
    else if ( (_BYTE)auditInformation
           && ((*(_DWORD *)(a1 + 32) & 0x200) != 0 || !InitializeEndpointContextFromParentContext(a1)) )
    {
      if ( *(_DWORD *)(a1 + 24) != 6 || (v34 = a1, (*(_DWORD *)(a1 + 32) & 0x10) != 0) )
        v34 = a4;
      WfpAleGetPrimarySidsFromPeerTokens(v34, &v37, &v36);
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
      {
        v35 = a12;
        v24 = __ROR2__(*(unsigned __int8 *)(a12 + 5), 8);
      }
      else
      {
        v35 = a12;
      }
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
        v23 = __ROR2__(*(unsigned __int8 *)(v35 + 4), 8);
      WfpAleAuditEvent(
        5156,
        8,
        v41,
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
        a2,
        a6,
        v23,
        (__int64)a8,
        v24,
        *(_WORD *)(a1 + 24),
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
        v37,
        v36,
        *((_QWORD *)a22 + 2),
        *a22);
    }
    if ( v28
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        15,
        (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
        (unsigned int)"WfpAleReauthorizeInboundConnection",
        v28);
    }
  }
  return v28;
}
