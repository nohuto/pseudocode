/*
 * XREFs of DequeueInterruptReadIrp @ 0x1C0005840
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001BC0 (HidpIrpMajorClose.c)
 *     HidpProcessInterruptReport @ 0x1C00055B4 (HidpProcessInterruptReport.c)
 *     CompleteAllPendingReadsForPdo @ 0x1C00174B8 (CompleteAllPendingReadsForPdo.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0016880 (WPP_RECORDER_SF_.c)
 */

_QWORD *__fastcall DequeueInterruptReadIrp(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  _QWORD *v3; // rbx
  _QWORD **v5; // rdx
  _QWORD *v6; // rcx
  _QWORD *v7; // rax

  v2 = a2;
  v3 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      5,
      15,
      (__int64)&WPP_01a0356122913c168524eb83c8103556_Traceguids);
  }
  v5 = (_QWORD **)(v2 + 24);
  do
  {
    v6 = *v5;
    if ( *v5 == v5 )
      break;
    if ( (_QWORD **)v6[1] == v5 )
    {
      v7 = (_QWORD *)*v6;
      if ( *(_QWORD **)(*v6 + 8LL) == v6 )
        continue;
    }
    __fastfail(3u);
    *v5 = v7;
    v3 = v6 - 21;
    v7[1] = v5;
    if ( _InterlockedExchange64(v6 - 8, 0LL) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 12));
    }
    else
    {
      v6[1] = v6;
      v3 = 0LL;
      *v6 = v6;
    }
  }
  while ( !v3 );
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v5) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v5,
      5,
      16,
      (__int64)&WPP_01a0356122913c168524eb83c8103556_Traceguids);
  }
  return v3;
}
