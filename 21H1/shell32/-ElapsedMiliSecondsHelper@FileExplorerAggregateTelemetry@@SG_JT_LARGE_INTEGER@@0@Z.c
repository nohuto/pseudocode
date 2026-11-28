/*
 * XREFs of ?ElapsedMiliSecondsHelper@FileExplorerAggregateTelemetry@@SG_JT_LARGE_INTEGER@@0@Z @ 0x69A377EF
 * Callers:
 *     ?UseUrlLookupCentennialAggregate@FileExplorerAggregateTelemetry@@SGXT_LARGE_INTEGER@@0J@Z @ 0x69A392C4 (-UseUrlLookupCentennialAggregate@FileExplorerAggregateTelemetry@@SGXT_LARGE_INTEGER@@0J@Z.c)
 *     ?UseUrlLookupWin32Aggregate@FileExplorerAggregateTelemetry@@SGXT_LARGE_INTEGER@@0J@Z @ 0x69A393B5 (-UseUrlLookupWin32Aggregate@FileExplorerAggregateTelemetry@@SGXT_LARGE_INTEGER@@0J@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __alldiv @ 0x699A7F80 (__alldiv.c)
 *     __allmul @ 0x699A8030 (__allmul.c)
 */

int __stdcall FileExplorerAggregateTelemetry::ElapsedMiliSecondsHelper(
        union _LARGE_INTEGER a1,
        union _LARGE_INTEGER a2)
{
  int v2; // esi
  LARGE_INTEGER Frequency; // [esp+8h] [ebp-Ch] BYREF

  v2 = 0;
  QueryPerformanceFrequency(&Frequency);
  if ( Frequency.QuadPart > 0 )
    return 1000 * (a2.QuadPart - a1.QuadPart) / Frequency.QuadPart;
  return v2;
}
