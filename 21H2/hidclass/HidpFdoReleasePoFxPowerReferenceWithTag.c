/*
 * XREFs of HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0008180
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0006780 (HidpIrpMajorDeviceControl.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C00085D0 (HidFdoRunTimePolicyEngine.c)
 *     HidpSubmitInterruptRead @ 0x1C0009000 (HidpSubmitInterruptRead.c)
 *     HidpInterruptWriteComplete @ 0x1C0009B90 (HidpInterruptWriteComplete.c)
 *     HidpFdoSetIoStateToPass @ 0x1C000C850 (HidpFdoSetIoStateToPass.c)
 *     HidpFdoResumeIdleForIo @ 0x1C000FC10 (HidpFdoResumeIdleForIo.c)
 *     HidpFdoSetIoStateToFailAndFlushSentIo @ 0x1C001E904 (HidpFdoSetIoStateToFailAndFlushSentIo.c)
 *     HidpFdoStopIdleForIo @ 0x1C001EAB8 (HidpFdoStopIdleForIo.c)
 *     PowerDelayedCancelRoutine @ 0x1C001F370 (PowerDelayedCancelRoutine.c)
 *     CheckAndRecoverFromStopS0IdleLeak @ 0x1C001F820 (CheckAndRecoverFromStopS0IdleLeak.c)
 *     HIDSM_ReleasingPowerReferenceWithWakePending @ 0x1C0020580 (HIDSM_ReleasingPowerReferenceWithWakePending.c)
 * Callees:
 *     WPP_RECORDER_SF_qLDqDLlll @ 0x1C0008480 (WPP_RECORDER_SF_qLDqDLlll.c)
 *     WPP_RECORDER_SF_qLDDLlll @ 0x1C0008DD0 (WPP_RECORDER_SF_qLDDLlll.c)
 *     HidpDbgBreak @ 0x1C0019A64 (HidpDbgBreak.c)
 *     WPP_RECORDER_SF_qLDD @ 0x1C001FE88 (WPP_RECORDER_SF_qLDD.c)
 */

__int64 __fastcall HidpFdoReleasePoFxPowerReferenceWithTag(__int64 a1, int a2, char a3)
{
  int v3; // edi
  int v5; // eax
  int v7; // eax
  int v8; // r9d

  v3 = a2;
  switch ( a2 )
  {
    case 8:
      v5 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 1860));
      if ( v5 < 0 )
        return HidpDbgBreak("A PoFx reference is being released for IO even though none are pending");
      if ( !v5 && *(_QWORD *)(a1 + 2064) )
        SleepstudyHelper_ComponentInactive();
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qLDqDLlll(*(_QWORD *)(a1 + 672), a2, a3, 63);
      return PoFxIdleComponent(*(_QWORD *)(a1 + 696), 0LL, 2LL);
    case 4:
      v7 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 1856));
      if ( v7 < 0 )
        return HidpDbgBreak("A PoFx reference is being released for ResetIdleTimer even though none are pending");
      if ( !v7 && *(_QWORD *)(a1 + 2056) )
        SleepstudyHelper_ComponentInactive();
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !LOWORD(WPP_GLOBAL_Control->DeviceType) )
        return PoFxIdleComponent(*(_QWORD *)(a1 + 696), 0LL, 2LL);
      v8 = 64;
      LOBYTE(a2) = 5;
      goto LABEL_31;
    case 16:
      if ( _InterlockedDecrement((volatile signed __int32 *)(a1 + 1864)) < 0 )
        return HidpDbgBreak("A PoFx reference is being released for client request even though none are pending");
      break;
    default:
      if ( a2 == 1 && *(_QWORD *)(a1 + 2072) )
        SleepstudyHelper_ComponentInactive();
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_qLDD(*(_QWORD *)(a1 + 672), a2, a3, 62);
      a2 = ~v3;
      _m_prefetchw((const void *)(a1 + 1852));
      if ( (v3 & _InterlockedAnd((volatile signed __int32 *)(a1 + 1852), ~v3)) != v3 )
        return HidpDbgBreak("A PoFx is being released for a reason for which there is none pending");
      break;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v8 = 65;
    LOBYTE(a2) = 4;
LABEL_31:
    WPP_RECORDER_SF_qLDDLlll(*(_QWORD *)(a1 + 672), a2, a3, v8);
  }
  return PoFxIdleComponent(*(_QWORD *)(a1 + 696), 0LL, 2LL);
}
