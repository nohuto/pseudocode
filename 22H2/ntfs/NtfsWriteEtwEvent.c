/*
 * XREFs of NtfsWriteEtwEvent @ 0x1C024FCB8
 * Callers:
 *     NtfsRepairWriteEvent @ 0x1C024BAD4 (NtfsRepairWriteEvent.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1C024BC04 (NtfsRepairWriteEventWithLimit.c)
 *     NtfsRepairWriteResumedEvent @ 0x1C024BFE4 (NtfsRepairWriteResumedEvent.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsWriteEtwEvent(
        PCEVENT_DESCRIPTOR EventDescriptor,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int32 v4; // [rsp+68h] [rbp+20h]

  if ( qword_1C0094E78 )
  {
    v4 = EtwWrite(qword_1C0094E78, EventDescriptor, 0LL, UserDataCount, UserData);
    if ( (v4 & 0x80000000) != 0 )
      _InterlockedIncrement((_DWORD *)&xmmword_1C00947E0 + 1);
    if ( NtfsStatusDebugFlags
      && v4 != 294
      && v4
      && v4 - 298 > 1
      && v4 < 0xFFFFFFED
      && v4 != -1073741608
      && v4 != -1073741802
      && v4 + 2147483643 > 1
      && v4 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v4, 3029249LL);
    }
    return v4;
  }
  else
  {
    _InterlockedIncrement((_DWORD *)&xmmword_1C00947E0 + 1);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 3029221LL);
    return 3221225480LL;
  }
}
