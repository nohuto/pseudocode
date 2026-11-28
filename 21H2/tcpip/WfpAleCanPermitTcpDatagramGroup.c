/*
 * XREFs of WfpAleCanPermitTcpDatagramGroup @ 0x1C0132724
 * Callers:
 *     InetInspectReceiveTcpDatagram @ 0x1C0010EC0 (InetInspectReceiveTcpDatagram.c)
 *     InetInspectReceiveDatagram @ 0x1C00543A0 (InetInspectReceiveDatagram.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C00809AC (WfpTlShimInspectRecvTcpDatagram.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C006BC50 (InitializeEndpointContextFromParentContext.c)
 *     AleEdgeIFsIsProfileCrossing @ 0x1C008B88C (AleEdgeIFsIsProfileCrossing.c)
 *     AleGetCurrentAleLayerEpochUnsafe @ 0x1C012FBB4 (AleGetCurrentAleLayerEpochUnsafe.c)
 *     AleEdgeIFsLookupCachedAction @ 0x1C013E380 (AleEdgeIFsLookupCachedAction.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C013E498 (AleEdgeIFsUpdateOriginalProfileId.c)
 */

bool __fastcall WfpAleCanPermitTcpDatagramGroup(__int64 a1, __int16 a2, __int64 a3)
{
  __int64 v3; // rbp
  char v4; // bl
  bool v6; // zf
  int CurrentAleLayerEpochUnsafe; // r15d
  unsigned int v8; // esi
  char IsProfileCrossing; // r14
  __int64 v10; // rdx
  char v12; // [rsp+60h] [rbp+8h] BYREF
  __int16 v13; // [rsp+68h] [rbp+10h] BYREF

  v13 = a2;
  v3 = *(_QWORD *)(a3 + 56);
  v4 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(v3 + 48) + 20LL) == 6 )
  {
    v6 = (*(_DWORD *)(a1 + 32) & 0x1000) == 0;
    LOBYTE(v13) = 0;
    if ( v6 )
      InitializeEndpointContextFromParentContext(a1);
    CurrentAleLayerEpochUnsafe = AleGetCurrentAleLayerEpochUnsafe(a1, (bool *)&v13);
    if ( !(_BYTE)v13 )
    {
      if ( *(_DWORD *)(*(_QWORD *)(v3 + 48) + 20LL) == 131 )
        v8 = 0;
      else
        v8 = *(_DWORD *)(v3 + 56);
      IsProfileCrossing = AleEdgeIFsIsProfileCrossing(a1, v8, *(_QWORD *)(v3 + 16));
      if ( (*(_DWORD *)(a1 + 36) & 0x8000) != 0 && v8 && (unsigned __int8)AleEdgeIFsUpdateOriginalProfileId(a1, v8) )
        _InterlockedAnd((volatile signed __int32 *)(a1 + 36), 0xFFFF7FFF);
      if ( !IsProfileCrossing && ((*(_DWORD *)(a1 + 36) & 0x800) == 0 || (*(_DWORD *)(a1 + 32) & 0x100000) != 0) )
      {
        v10 = *(_QWORD *)(v3 + 16);
        v12 = 0;
        if ( (unsigned __int8)AleEdgeIFsLookupCachedAction(a1, v10, 1, CurrentAleLayerEpochUnsafe, (__int64)&v12) )
          return v12 == 1;
      }
    }
  }
  return v4;
}
