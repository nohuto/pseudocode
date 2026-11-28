/*
 * XREFs of NtfsSetPositionInfo @ 0x1C02118A4
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00EF6A0 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsSetPositionInfo(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rax

  v2 = *(_QWORD **)(a2 + 24);
  if ( (__int64)*v2 >= 0 )
  {
    *(_QWORD *)(a1 + 104) = *v2;
    return 0LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 997371LL);
    return 3221225485LL;
  }
}
