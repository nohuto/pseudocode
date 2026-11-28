/*
 * XREFs of _WppControlCallback@16 @ 0x1019C800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __stdcall WppControlCallback(WMIDPREQUESTCODE a1, _DWORD *a2, ULONG *a3, PVOID Buffer)
{
  unsigned int v4; // ebx
  _DWORD *v5; // esi
  ULONG result; // eax
  unsigned int v7; // edi
  ULONG TraceEnableFlags; // eax
  UCHAR v9; // dl
  TRACEHANDLE TraceLoggerHandle; // rax
  UCHAR TraceEnableLevel; // [esp+Fh] [ebp-1h]

  v4 = 0;
  v5 = a2;
  *a3 = 0;
  if ( a1 == WMI_ENABLE_EVENTS )
  {
    TraceLoggerHandle = GetTraceLoggerHandle(Buffer);
    v7 = HIDWORD(TraceLoggerHandle);
    v4 = TraceLoggerHandle;
    TraceEnableLevel = GetTraceEnableLevel(TraceLoggerHandle);
    TraceEnableFlags = GetTraceEnableFlags(__PAIR64__(v7, v4));
    v9 = TraceEnableLevel;
  }
  else
  {
    if ( a1 != WMI_DISABLE_EVENTS )
      return 87;
    v7 = 0;
    TraceEnableFlags = 0;
    v9 = 0;
  }
  if ( (*((_BYTE *)a2 + 26) & 2) != 0 )
  {
    if ( a2[4] )
      v5 = (_DWORD *)a2[4];
  }
  v5[7] = TraceEnableFlags;
  result = 0;
  v5[4] = v4;
  v5[5] = v7;
  *((_BYTE *)v5 + 25) = v9;
  return result;
}
