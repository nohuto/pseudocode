/*
 * XREFs of WfpAleReauthorizeInboundConnection @ 0x1C006EF18
 * Callers:
 *     WfpAleReauthorizeConnection @ 0x1C006EB18 (WfpAleReauthorizeConnection.c)
 * Callees:
 *     WfpAleAcquireEndpoint @ 0x1C00193C4 (WfpAleAcquireEndpoint.c)
 *     WfpAleDecrementWaitRef @ 0x1C0025FB4 (WfpAleDecrementWaitRef.c)
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C006BC50 (InitializeEndpointContextFromParentContext.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C006C670 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAleReauthorizePerfCounterIncrement @ 0x1C0070764 (WfpAleReauthorizePerfCounterIncrement.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C013D3D8 (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C0140498 (WfpAleAuditEvent.c)
 *     WPP_SF_sd @ 0x1C014C44C (WPP_SF_sd.c)
 */

__int64 __fastcall WfpAleReauthorizeInboundConnection(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        __int16 a7,
        unsigned int *a8,
        __int16 a9,
        char a10,
        _SLIST_ENTRY *a11,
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
        _DWORD *a22)
{
  __int16 v23; // r15
  __int16 v24; // r12
  unsigned __int16 *v25; // r13
  int v26; // r14d
  __int16 v27; // di
  __int64 v28; // rsi
  __int64 v30; // rcx
  _LIST_ENTRY *v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // [rsp+E0h] [rbp-80h] BYREF
  __int64 v37; // [rsp+E8h] [rbp-78h] BYREF
  unsigned __int16 *v38; // [rsp+F0h] [rbp-70h] BYREF
  _SLIST_ENTRY v39; // [rsp+F8h] [rbp-68h] BYREF
  _SLIST_ENTRY v40; // [rsp+108h] [rbp-58h] BYREF
  unsigned __int16 v41; // [rsp+168h] [rbp+8h]

  v23 = a7;
  v24 = a9;
  v37 = 0LL;
  v25 = 0LL;
  v36 = 0LL;
  v40 = 0LL;
  v38 = 0LL;
  v26 = a3;
  v39 = 0LL;
  v27 = a2;
  WfpAleReauthorizePerfCounterIncrement(0LL, a2, a3, a17);
  if ( a10 )
  {
    v31 = *(_LIST_ENTRY **)(a1 + 744);
    if ( v31 )
    {
      if ( v26 == 6 )
      {
        WfpAleAcquireEndpoint(v31, (__int64 *)&v38);
        v25 = v38;
      }
    }
  }
  if ( v27 != 2 )
  {
    v41 = 46;
    if ( !(unsigned int)KfdIsLayerEmpty(46LL) )
    {
      v38 = (unsigned __int16 *)&unk_1C01C9D4E;
      LODWORD(v40.Next) = 11;
      v30 = **(_QWORD **)(a6 + 16);
      *((_QWORD *)&v39.Next + 1) = a8;
      *((_QWORD *)&v40.Next + 1) = v30;
      LODWORD(v39.Next) = 11;
      goto LABEL_5;
    }
LABEL_24:
    v28 = 0LL;
    goto LABEL_7;
  }
  v41 = 44;
  if ( (unsigned int)KfdIsLayerEmpty(44LL) )
    goto LABEL_24;
  LODWORD(v40.Next) = 3;
  v38 = (unsigned __int16 *)&unk_1C01C9CF4;
  *((_DWORD *)&v40.Next + 2) = _byteswap_ulong(***(_DWORD ***)(a6 + 16));
  LODWORD(v39.Next) = 3;
  *((_DWORD *)&v39.Next + 2) = _byteswap_ulong(*a8);
LABEL_5:
  if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 || (v28 = InitializeEndpointContextFromParentContext(a1)) == 0 )
    v28 = WfpAlepReauthorizeInboundConnection(
            a1,
            v41,
            v38,
            v27,
            v26,
            a6,
            &v40,
            a7,
            *(_BYTE *)(a6 + 24),
            *(_DWORD ***)(a6 + 8),
            &v39,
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
            (__int64)v25,
            a22);
LABEL_7:
  if ( a5 )
  {
    if ( v28 )
      WfpReportError(v28, (int)"WfpAleReauthorizeInboundConnection");
  }
  else
  {
    if ( v25 )
      WfpAleDecrementWaitRef((__int64)(v25 + 52));
    if ( *a22 == 4097 && HIBYTE(auditInformation) )
    {
      if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 || !InitializeEndpointContextFromParentContext(a1) )
      {
        if ( *(_DWORD *)(a1 + 24) != 6 || (v32 = a1, (*(_DWORD *)(a1 + 32) & 0x10) != 0) )
          v32 = a4;
        WfpAleGetPrimarySidsFromPeerTokens(v32, &v37, &v36);
        if ( v27 == 2 && v26 == 1 || v27 == 23 && v26 == 58 )
        {
          v33 = a12;
          v24 = __ROR2__(*(unsigned __int8 *)(a12 + 5), 8);
        }
        else
        {
          v33 = a12;
        }
        if ( v27 == 2 && v26 == 1 || v27 == 23 && v26 == 58 )
          v23 = __ROR2__(*(unsigned __int8 *)(v33 + 4), 8);
        WfpAleAuditEvent(
          5157,
          16,
          v41,
          *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
          *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
          v27,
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
      if ( v27 == 2 && v26 == 1 || v27 == 23 && v26 == 58 )
      {
        v35 = a12;
        v24 = __ROR2__(*(unsigned __int8 *)(a12 + 5), 8);
      }
      else
      {
        v35 = a12;
      }
      if ( v27 == 2 && v26 == 1 || v27 == 23 && v26 == 58 )
        v23 = __ROR2__(*(unsigned __int8 *)(v35 + 4), 8);
      WfpAleAuditEvent(
        5156,
        8,
        v41,
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
        v27,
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
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        15,
        (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
        (unsigned int)"WfpAleReauthorizeInboundConnection",
        v28);
    }
  }
  return v28;
}
