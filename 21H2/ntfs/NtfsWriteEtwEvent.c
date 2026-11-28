/*
 * XREFs of NtfsWriteEtwEvent @ 0x1C0254AF8
 * Callers:
 *     NtfsRepairWriteEvent @ 0x1C025080C (NtfsRepairWriteEvent.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1C025093C (NtfsRepairWriteEventWithLimit.c)
 *     NtfsRepairWriteResumedEvent @ 0x1C0250D1C (NtfsRepairWriteResumedEvent.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsWriteEtwEvent(
        PCEVENT_DESCRIPTOR EventDescriptor,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int32 v4; // [rsp+68h] [rbp+20h]

  if ( qword_1C0097478 )
  {
    v4 = EtwWrite(qword_1C0097478, EventDescriptor, 0LL, UserDataCount, UserData);
    if ( (v4 & 0x80000000) != 0 )
      _InterlockedIncrement((_DWORD *)&xmmword_1C0096800 + 1);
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
      NtfsStatusTraceAndDebugInternal(0LL, v4, 3029531LL);
    }
    return v4;
  }
  else
  {
    _InterlockedIncrement((_DWORD *)&xmmword_1C0096800 + 1);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 3029503LL);
    return 3221225480LL;
  }
}
