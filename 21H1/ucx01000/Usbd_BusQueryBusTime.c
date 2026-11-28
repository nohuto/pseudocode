/*
 * XREFs of Usbd_BusQueryBusTime @ 0x1C00090F0
 * Callers:
 *     <none>
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C0007310 (StateMachineEngine_EventAdd.c)
 *     WPP_RECORDER_SF_ @ 0x1C00130B0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0013344 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0015F74 (WPP_RECORDER_SF_dd.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Usbd_BusQueryBusTime(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rdi
  int v3; // edx
  __int64 v4; // rbx
  __int64 v5; // rcx
  int v6; // edx
  unsigned int v7; // esi
  int v8; // edi
  int v10; // ebp
  KIRQL v11; // al
  int v12; // eax
  KIRQL v13; // al

  v2 = a2;
  if ( a2 )
  {
    v4 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                       WdfDriverGlobals,
                       a1,
                       off_1C00288C0)
                   + 24);
    v5 = *(_QWORD *)(v4 + 40);
    if ( *(_QWORD *)(v4 + 72) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 1004));
      if ( *(_BYTE *)(v4 + 1008) )
      {
        v10 = *(_DWORD *)(v4 + 1000);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 1004), 0xFFFFFFFF) == 1 )
        {
          v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 992));
          if ( *(_BYTE *)(v4 + 1009) || v10 != *(_DWORD *)(v4 + 1000) )
          {
            KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 992), v11);
          }
          else
          {
            *(_BYTE *)(v4 + 1009) = 1;
            KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 992), v11);
            StateMachineEngine_EventAdd((_QWORD *)(v4 + 504), 0xEBE40031);
          }
        }
        v12 = *(_DWORD *)(v4 + 984);
        v7 = 0;
        *v2 = v12;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v3) = 4;
          WPP_RECORDER_SF_d(
            WPP_GLOBAL_Control->DeviceExtension,
            v3,
            1,
            95,
            (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids,
            v12);
        }
      }
      else
      {
        v7 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(v4 + 72))(v5, v2);
        *(_DWORD *)(v4 + 984) = *v2;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v6) = 5;
          WPP_RECORDER_SF_dd(
            WPP_GLOBAL_Control->DeviceExtension,
            v6,
            1,
            94,
            (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids,
            *v2,
            v7);
        }
        v8 = *(_DWORD *)(v4 + 1000);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 1004), 0xFFFFFFFF) == 1 )
        {
          v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 992));
          if ( *(_BYTE *)(v4 + 1009) || v8 != *(_DWORD *)(v4 + 1000) )
          {
            KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 992), v13);
          }
          else
          {
            *(_BYTE *)(v4 + 1009) = 1;
            KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 992), v13);
            StateMachineEngine_EventAdd((_QWORD *)(v4 + 504), 0xEBE40031);
          }
        }
      }
    }
    else
    {
      return (unsigned int)-1073741637;
    }
    return v7;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 3;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        (_DWORD)a2,
        9,
        16,
        (__int64)&WPP_33fdbe15f4823482ead494a8715a2682_Traceguids);
    }
    return 3221225485LL;
  }
}
