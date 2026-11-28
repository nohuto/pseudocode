/*
 * XREFs of HIDSM_LogUnhandledEvent @ 0x1C0020194
 * Callers:
 *     HIDSM_FindAndSetTargetState @ 0x1C000170C (HIDSM_FindAndSetTargetState.c)
 *     HIDSM_AddEvent @ 0x1C000B510 (HIDSM_AddEvent.c)
 * Callees:
 *     HidpDbgBreak @ 0x1C0019A64 (HidpDbgBreak.c)
 *     TraceLoggingStateMachineUnhandledEvent @ 0x1C0020290 (TraceLoggingStateMachineUnhandledEvent.c)
 *     WPP_RECORDER_SF_qqLL @ 0x1C0020390 (WPP_RECORDER_SF_qqLL.c)
 */

char __fastcall HIDSM_LogUnhandledEvent(__int64 a1, unsigned int a2, int a3, int a4)
{
  __int64 v6; // rcx

  v6 = *(_QWORD *)(a1 + 960);
  if ( *(_DWORD *)(a1 + 976) == 2000 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qqLL(*(_QWORD *)(v6 + 672), a2, a3, a4);
      v6 = *(_QWORD *)(a1 + 960);
    }
    TraceLoggingStateMachineUnhandledEvent(v6, a2, *(unsigned int *)(a1 + 852));
  }
  return HidpDbgBreak("Unhandled Event", a2, a3, a4);
}
