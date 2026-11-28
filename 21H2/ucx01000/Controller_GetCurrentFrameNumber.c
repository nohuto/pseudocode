/*
 * XREFs of Controller_GetCurrentFrameNumber @ 0x1C0009490
 * Callers:
 *     UrbHandler_GetCurrentFrame @ 0x1C0009390 (UrbHandler_GetCurrentFrame.c)
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C0007310 (StateMachineEngine_EventAdd.c)
 *     WPP_RECORDER_SF_d @ 0x1C0013344 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0015F74 (WPP_RECORDER_SF_dd.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Controller_GetCurrentFrameNumber(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rcx
  unsigned int v5; // edi
  int v6; // esi
  int v8; // ebp
  KIRQL v9; // al
  int v10; // ecx
  void *v11; // rdx
  void *v12; // rdx
  KIRQL v13; // al

  v4 = *(_QWORD *)(a1 + 40);
  if ( !*(_QWORD *)(a1 + 72) )
    return 3221225659LL;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 1004));
  if ( *(_BYTE *)(a1 + 1008) )
  {
    v8 = *(_DWORD *)(a1 + 1000);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1004), 0xFFFFFFFF) == 1 )
    {
      v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 992));
      if ( *(_BYTE *)(a1 + 1009) || v8 != *(_DWORD *)(a1 + 1000) )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 992), v9);
      }
      else
      {
        *(_BYTE *)(a1 + 1009) = 1;
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 992), v9);
        StateMachineEngine_EventAdd((_QWORD *)(a1 + 504), 0xEBE40031);
      }
    }
    v10 = *(_DWORD *)(a1 + 984);
    *a2 = v10;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = &WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids;
      LOBYTE(v11) = 4;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        (_DWORD)v11,
        1,
        95,
        (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids,
        v10);
    }
    return 0LL;
  }
  else
  {
    v5 = (*(__int64 (__fastcall **)(__int64))(a1 + 72))(v4);
    *(_DWORD *)(a1 + 984) = *a2;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      v12 = &WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids;
      LOBYTE(v12) = 5;
      WPP_RECORDER_SF_dd(
        WPP_GLOBAL_Control->DeviceExtension,
        (_DWORD)v12,
        1,
        94,
        (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids,
        *a2,
        v5);
    }
    v6 = *(_DWORD *)(a1 + 1000);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1004), 0xFFFFFFFF) == 1 )
    {
      v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 992));
      if ( *(_BYTE *)(a1 + 1009) || v6 != *(_DWORD *)(a1 + 1000) )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 992), v13);
      }
      else
      {
        *(_BYTE *)(a1 + 1009) = 1;
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 992), v13);
        StateMachineEngine_EventAdd((_QWORD *)(a1 + 504), 0xEBE40031);
      }
    }
    return v5;
  }
}
