/*
 * XREFs of _WppControlCallback@16 @ 0x69A92BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall WppControlCallback(int a1, int a2, _DWORD *a3, int a4)
{
  int v4; // ebx
  int v5; // esi
  int result; // eax
  int v7; // edi
  int TraceEnableFlags; // eax
  char v9; // dl
  __int64 TraceLoggerHandle; // rax
  char TraceEnableLevel; // [esp+Fh] [ebp-1h]

  v4 = 0;
  v5 = a2;
  *a3 = 0;
  if ( a1 == 4 )
  {
    TraceLoggerHandle = EtwGetTraceLoggerHandle(a4);
    v7 = HIDWORD(TraceLoggerHandle);
    v4 = TraceLoggerHandle;
    TraceEnableLevel = EtwGetTraceEnableLevel(TraceLoggerHandle, HIDWORD(TraceLoggerHandle));
    TraceEnableFlags = EtwGetTraceEnableFlags(v4, v7);
    v9 = TraceEnableLevel;
  }
  else
  {
    if ( a1 != 5 )
      return 87;
    v7 = 0;
    TraceEnableFlags = 0;
    v9 = 0;
  }
  if ( (*(_BYTE *)(a2 + 26) & 2) != 0 )
  {
    if ( *(_DWORD *)(a2 + 16) )
      v5 = *(_DWORD *)(a2 + 16);
  }
  *(_DWORD *)(v5 + 28) = TraceEnableFlags;
  result = 0;
  *(_DWORD *)(v5 + 16) = v4;
  *(_DWORD *)(v5 + 20) = v7;
  *(_BYTE *)(v5 + 25) = v9;
  return result;
}
