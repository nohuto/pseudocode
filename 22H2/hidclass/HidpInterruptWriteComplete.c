/*
 * XREFs of HidpInterruptWriteComplete @ 0x1C0009D40
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0008330 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     WPP_RECORDER_SF_qdqqdI @ 0x1C0009FB0 (WPP_RECORDER_SF_qdqqdI.c)
 *     HIDSM_AddEvent @ 0x1C000B520 (HIDSM_AddEvent.c)
 *     WPP_RECORDER_SF_ @ 0x1C0016880 (WPP_RECORDER_SF_.c)
 *     HidpDbgBreak @ 0x1C0019F54 (HidpDbgBreak.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C001B2B4 (TraceLoggingGetCollectionDescFailed.c)
 */

__int64 __fastcall HidpInterruptWriteComplete(__int64 a1, __int64 a2, __int64 a3)
{
  void *v5; // rdx
  __int64 v6; // rbx
  int v7; // ebp
  __int64 v8; // rsi
  __int64 v9; // rsi
  __int64 v10; // r14
  char v11; // si
  KIRQL v12; // r13
  int v13; // eax
  int v14; // eax
  unsigned int v15; // edx
  __int64 v16; // r8
  unsigned int v17; // r9d
  __int64 v18; // r10
  __int64 v19; // rsi
  unsigned int v20; // r11d
  int v22; // [rsp+20h] [rbp-68h]

  v5 = &WPP_1ce1d0609c533ca142560f26a80f8f41_Traceguids;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v5) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v5,
      6,
      10,
      (__int64)&WPP_1ce1d0609c533ca142560f26a80f8f41_Traceguids);
  }
  v6 = *(_QWORD *)(a3 + 64);
  v7 = *(_DWORD *)(a2 + 48);
  v8 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 24);
    if ( *(_QWORD *)(v9 + 136) )
    {
      IoDecrementKeepAliveCount(*(_QWORD *)(v9 + 96));
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 144));
    }
  }
  ExFreePoolWithTag(*(PVOID *)(a2 + 112), 0);
  v10 = 0LL;
  *(_QWORD *)(a2 + 112) = 0LL;
  v11 = 0;
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 416));
  v13 = *(_DWORD *)(v6 + 1876);
  if ( v13 <= 0 )
  {
    HidpDbgBreak("Invalid InFlightIoCount");
    v13 = *(_DWORD *)(v6 + 1876);
  }
  v14 = v13 - 1;
  *(_DWORD *)(v6 + 1876) = v14;
  if ( !v14 && *(_BYTE *)(v6 + 1756) )
  {
    *(_BYTE *)(v6 + 1756) = 0;
    v11 = 1;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 416), v12);
  if ( v11 )
    HIDSM_AddEvent((PVOID)(v6 + 736));
  HidpFdoReleasePoFxPowerReferenceWithTag(v6 + 32, 8, a2);
  if ( v7 >= 0 )
  {
    v18 = *(_QWORD *)(v6 + 192);
    v19 = 0LL;
    v20 = *(_DWORD *)(a3 + 8);
    if ( !v18 )
      goto LABEL_21;
    v17 = *(_DWORD *)(v6 + 200);
    v15 = 0;
    if ( !v17 )
      goto LABEL_21;
    while ( 1 )
    {
      v16 = v18 + 40LL * v15;
      if ( *(unsigned __int8 *)(v16 + 4) == v20 )
        break;
      if ( ++v15 >= v17 )
        goto LABEL_21;
    }
    v19 = v18 + 40LL * v15;
    if ( !v16 )
    {
LABEL_21:
      TraceLoggingGetCollectionDescFailed(v6 + 32, v20);
      if ( !v19 )
      {
LABEL_23:
        *(_QWORD *)(a2 + 56) = v10;
        goto LABEL_24;
      }
    }
    v10 = *(unsigned __int16 *)(v19 + 22);
    goto LABEL_23;
  }
LABEL_24:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qdqqdI(
      *(_QWORD *)(v6 + 704),
      *(_QWORD *)(a3 + 64),
      v16,
      v17,
      v22,
      *(_QWORD *)(*(_QWORD *)(a3 + 64) + 32LL),
      *(_DWORD *)(a3 + 8),
      *(_QWORD *)(a3 + 48),
      a2,
      v7,
      *(_QWORD *)(a2 + 56));
  if ( *(_BYTE *)(a2 + 65) )
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v15) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v15,
      6,
      12,
      (__int64)&WPP_1ce1d0609c533ca142560f26a80f8f41_Traceguids);
  }
  return (unsigned int)v7;
}
