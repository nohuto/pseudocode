/*
 * XREFs of NtfsCommonDispatchOnNewStack @ 0x1C015D7E4
 * Callers:
 *     NtfsFsdDispatchSwitch @ 0x1C00ED100 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCommonDispatchOnNewStack(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int32 v5; // ebx
  __int64 v6; // r9
  unsigned int v7; // ecx
  _QWORD v9[3]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v10; // [rsp+48h] [rbp-20h]

  v9[0] = a1;
  v9[1] = a2;
  v9[2] = a3;
  v10 = 0LL;
  v5 = KeExpandKernelStackAndCalloutEx(NtfsCommonDispatchCallout, v9, 0x6000uLL, 0, 0LL);
  if ( (v5 & 0x80000000) != 0 )
  {
    if ( v5 == -1073741801 )
      v5 = -1073741670;
    if ( NtfsStatusDebugFlags
      && v5 != 294
      && v5
      && v5 - 298 > 1
      && v5 < 0xFFFFFFED
      && v5 != -1073741608
      && v5 != -1073741802
      && v5 + 2147483643 > 1
      && v5 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v5, 1645485LL);
    }
    LOBYTE(v6) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, v5, v6, (v5 & 0x80000000) == 0);
    if ( NtfsStatusDebugFlags
      && v5 != 294
      && v5
      && v5 - 298 > 1
      && v5 < 0xFFFFFFED
      && v5 != -1073741608
      && v5 != -1073741802
      && v5 + 2147483643 > 1
      && v5 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v5, 1645486LL);
    }
    return v5;
  }
  else
  {
    v7 = DWORD2(v10);
    if ( NtfsStatusDebugFlags
      && DWORD2(v10)
      && DWORD2(v10) != 294
      && (unsigned int)(DWORD2(v10) - 298) > 1
      && DWORD2(v10) < 0xFFFFFFED
      && (unsigned int)(DWORD2(v10) + 2147483643) > 1
      && DWORD2(v10) != -1073741802
      && DWORD2(v10) != -1073741608
      && DWORD2(v10) != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, DWORD2(v10), 1645493LL);
      return DWORD2(v10);
    }
    return v7;
  }
}
