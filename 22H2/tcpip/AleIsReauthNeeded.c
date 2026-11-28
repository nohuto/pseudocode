/*
 * XREFs of AleIsReauthNeeded @ 0x1C0089A54
 * Callers:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C007F6EC (WfpTlShimInspectRecvTcpDatagram.c)
 * Callees:
 *     AleEdgeIFsIsProfileCrossing @ 0x1C0089CCC (AleEdgeIFsIsProfileCrossing.c)
 *     AleGetCurrentAleLayerEpochUnsafe @ 0x1C012E354 (AleGetCurrentAleLayerEpochUnsafe.c)
 *     IsAlePreclassifyRequired @ 0x1C0130CC4 (IsAlePreclassifyRequired.c)
 *     AleEdgeIFsLookupCachedAction @ 0x1C013C930 (AleEdgeIFsLookupCachedAction.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C013CA48 (AleEdgeIFsUpdateOriginalProfileId.c)
 */

char __fastcall AleIsReauthNeeded(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, int *a5, _DWORD *a6, __int64 a7)
{
  int v8; // ebx
  int CurrentAleLayerEpochUnsafe; // r12d
  __int64 v13; // r15
  char IsProfileCrossing; // bp
  char result; // al
  char v16; // [rsp+60h] [rbp+8h] BYREF

  v8 = 0;
  v16 = 0;
  CurrentAleLayerEpochUnsafe = AleGetCurrentAleLayerEpochUnsafe(a1, &v16);
  if ( a3 )
    v13 = *(_QWORD *)(*(_QWORD *)(a3 + 56) + 16LL);
  else
    v13 = *(_QWORD *)(*(_QWORD *)(a4 + 32) + 16LL);
  if ( (*(_DWORD *)(a1 + 36) & 0x80000) != 0 )
  {
    v8 = 512;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 36), 0xFFF7FFFF);
  }
  if ( v16 )
    v8 |= 1u;
  if ( (unsigned int)IsAlePreclassifyRequired(a1) )
    v8 |= 0x8000u;
  IsProfileCrossing = AleEdgeIFsIsProfileCrossing(a1, a2, v13);
  if ( (*(_DWORD *)(a1 + 36) & 0x8000) != 0 && a2 && (unsigned __int8)AleEdgeIFsUpdateOriginalProfileId(a1, a2) )
    _InterlockedAnd((volatile signed __int32 *)(a1 + 36), 0xFFFF7FFF);
  if ( IsProfileCrossing )
    v8 |= 8u;
  if ( (*(_DWORD *)(a1 + 32) & 0x100000) == 0 && (*(_DWORD *)(a1 + 36) & 0x800) != 0 )
  {
    v8 |= 0x80u;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 36), 0xFFFFF7FF);
  }
  if ( (!gCachePerInterfaceProfileCrossing || !IsProfileCrossing)
    && !(unsigned __int8)AleEdgeIFsLookupCachedAction(a1, v13, a3 != 0, CurrentAleLayerEpochUnsafe, a7) )
  {
    v8 |= a3 != 0 ? 2 : 4;
  }
  if ( (*(_DWORD *)(a1 + 36) & 0x800000) != 0 )
  {
    v8 |= 0x4000u;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 36), 0xFF7FFFFF);
  }
  if ( !v8 )
    return 0;
  result = 1;
  *a5 = v8;
  *a6 = CurrentAleLayerEpochUnsafe;
  return result;
}
