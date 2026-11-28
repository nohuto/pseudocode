/*
 * XREFs of AleIsReauthNeeded @ 0x1C0130548
 * Callers:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0076600 (WfpTlShimInspectRecvTcpDatagram.c)
 * Callees:
 *     AleGetCurrentAleLayerEpochUnsafe @ 0x1C012FE0C (AleGetCurrentAleLayerEpochUnsafe.c)
 *     IsAlePreclassifyRequired @ 0x1C0132784 (IsAlePreclassifyRequired.c)
 *     AleEdgeIFsLookupCachedAction @ 0x1C013E44C (AleEdgeIFsLookupCachedAction.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C013E55C (AleEdgeIFsUpdateOriginalProfileId.c)
 */

char __fastcall AleIsReauthNeeded(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, int *a5, _DWORD *a6, __int64 a7)
{
  int v8; // edi
  int CurrentAleLayerEpochUnsafe; // r14d
  __int64 v13; // r8
  __int64 v14; // r10
  int v15; // ecx
  int v16; // edi
  __int64 v17; // rax
  char result; // al
  bool v19; // [rsp+50h] [rbp+8h] BYREF

  v8 = 0;
  v19 = 0;
  CurrentAleLayerEpochUnsafe = AleGetCurrentAleLayerEpochUnsafe(a1, &v19);
  if ( (*(_DWORD *)(a1 + 36) & 0x80000) != 0 )
  {
    v8 = 512;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 36), 0xFFF7FFFF);
  }
  if ( v19 )
    v8 |= 1u;
  if ( (unsigned int)IsAlePreclassifyRequired(a1) )
    v8 |= 0x8000u;
  v14 = a1 + 272;
  LOBYTE(v13) = (*(_BYTE *)(a1 + 296) & 1) != 0 && a2 != *(_DWORD *)(a1 + 300);
  if ( (*(_DWORD *)(a1 + 36) & 0x8000) != 0
    && a2
    && (unsigned __int8)AleEdgeIFsUpdateOriginalProfileId(a1 + 272, a2, v13) )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 36), 0xFFFF7FFF);
  }
  v15 = v8 | 8;
  if ( !(_BYTE)v13 )
    v15 = v8;
  v16 = v15;
  if ( (*(_DWORD *)(a1 + 32) & 0x100000) == 0 && (*(_DWORD *)(a1 + 36) & 0x800) != 0 )
  {
    v16 = v15 | 0x80;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 36), 0xFFFFF7FF);
  }
  if ( a3 )
    v17 = *(_QWORD *)(a3 + 56);
  else
    v17 = *(_QWORD *)(a4 + 32);
  if ( !(unsigned __int8)AleEdgeIFsLookupCachedAction(
                           v14,
                           a1,
                           *(_QWORD *)(v17 + 16),
                           a3 != 0,
                           CurrentAleLayerEpochUnsafe,
                           a7) )
    v16 |= a3 != 0 ? 2 : 4;
  if ( (*(_DWORD *)(a1 + 36) & 0x800000) != 0 )
  {
    v16 |= 0x4000u;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 36), 0xFF7FFFFF);
  }
  if ( !v16 )
    return 0;
  result = 1;
  *a5 = v16;
  *a6 = CurrentAleLayerEpochUnsafe;
  return result;
}
