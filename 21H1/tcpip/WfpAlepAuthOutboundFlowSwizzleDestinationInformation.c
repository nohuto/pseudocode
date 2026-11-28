/*
 * XREFs of WfpAlepAuthOutboundFlowSwizzleDestinationInformation @ 0x1C0137E48
 * Callers:
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0007800 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAlepAuthorizeConnect @ 0x1C005A4A0 (WfpAlepAuthorizeConnect.c)
 * Callees:
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     WfpAlePreClassifyForLayer @ 0x1C013FCD8 (WfpAlePreClassifyForLayer.c)
 */

__int64 __fastcall WfpAlepAuthOutboundFlowSwizzleDestinationInformation(
        unsigned __int16 *a1,
        __int64 a2,
        unsigned __int16 a3,
        int *a4,
        __int64 a5)
{
  __int64 v5; // rsi
  __int64 v7; // rcx
  __int64 v8; // r14
  int v9; // r13d
  int v12; // eax
  unsigned int *v13; // rcx
  unsigned int *v14; // rdx
  __int64 v15; // rcx
  unsigned __int16 v16; // r15
  int v17; // r15d
  __int64 v18; // rcx
  int v19; // r15d
  _QWORD *v20; // rcx
  _QWORD *v21; // rcx
  __int64 v23; // [rsp+40h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-20h] BYREF
  int v25; // [rsp+B0h] [rbp+48h] BYREF
  int v26; // [rsp+B8h] [rbp+50h] BYREF
  int v27; // [rsp+C0h] [rbp+58h] BYREF
  __int64 v28; // [rsp+C8h] [rbp+60h] BYREF

  v5 = a5;
  v25 = 0;
  v7 = a1[7];
  v8 = 0LL;
  v28 = 0LL;
  v26 = 0;
  v9 = 0;
  v23 = 0LL;
  v27 = 0;
  v12 = *a4;
  memset(&LockHandle, 0, sizeof(LockHandle));
  *(_DWORD *)(a5 + 16 * v7) = v12;
  if ( *a4 == 3 )
  {
    v13 = (unsigned int *)(a2 + 76);
    v14 = (unsigned int *)(a2 + 80);
    if ( *(_WORD *)(a2 + 72) != 23 )
      v14 = v13;
    *(_DWORD *)(v5 + 16LL * a1[7] + 8) = _byteswap_ulong(*v14);
  }
  else if ( *a4 == 11 )
  {
    v15 = 8LL;
    if ( *(_WORD *)(a2 + 72) != 23 )
      v15 = 4LL;
    *(_QWORD *)(v5 + 16LL * a1[7] + 8) = a2 + 72 + v15;
  }
  v16 = 83;
  *(_DWORD *)(v5 + 16LL * a1[8]) = 2;
  *(_WORD *)(v5 + 16LL * a1[8] + 8) = __ROR2__(*(_WORD *)(a2 + 74), 8);
  if ( a3 != 2 )
    v16 = 87;
  KfdGetLayerPreclassifyEpoch(v16, &v25);
  if ( v25 != *(_DWORD *)(a2 + 368) )
  {
    v8 = WfpAlePreClassifyForLayer(a3, 0, 0, (unsigned int)v5 + 16 * a1[7], 0LL, v16, (__int64)&v28, 0LL);
    if ( v8 )
      goto LABEL_21;
    v9 = 1;
  }
  v17 = 85;
  v18 = 85LL;
  if ( a3 != 2 )
    LOWORD(v18) = 89;
  KfdGetLayerPreclassifyEpoch(v18, &v26);
  if ( v26 != *(_DWORD *)(a2 + 376) )
  {
    LOWORD(v27) = __ROR2__(*(_WORD *)(v5 + 16LL * a1[8] + 8), 8);
    if ( a3 != 2 )
      v17 = 89;
    v8 = WfpAlePreClassifyForLayer(a3, 0, 0, 0, (__int64)&v27, v17, (__int64)&v23, 0LL);
    if ( !v8 )
    {
      v19 = 1;
      goto LABEL_23;
    }
LABEL_21:
    WfpReportError(v8, (int)"WfpAlepAuthOutboundFlowSwizzleDestinationInformation");
    return v8;
  }
  v19 = v27;
LABEL_23:
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a2, &LockHandle);
  while ( *(_DWORD *)(a2 + 8) )
    ;
  v20 = (_QWORD *)(a2 + 392);
  if ( v9 )
  {
    *(_DWORD *)(a2 + 368) = v25;
    *v20 = v28;
  }
  *(_DWORD *)(v5 + 16LL * a1[43]) = 20;
  *(_QWORD *)(v5 + 16LL * a1[43] + 8) = v20;
  v21 = (_QWORD *)(a2 + 408);
  if ( v19 )
  {
    *(_DWORD *)(a2 + 376) = v26;
    *v21 = v23;
  }
  *(_DWORD *)(v5 + 16LL * a1[44]) = 20;
  *(_QWORD *)(v5 + 16LL * a1[44] + 8) = v21;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v8;
}
