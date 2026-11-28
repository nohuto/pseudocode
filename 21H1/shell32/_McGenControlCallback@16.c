/*
 * XREFs of _McGenControlCallback@16 @ 0x69D05FA0
 * Callers:
 *     <none>
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

ULONG __stdcall McGenControlCallback(WMIDPREQUESTCODE a1, void **a2, ULONG *a3, PVOID Buffer)
{
  int v5; // eax
  void *v6; // ebx
  ULONG TraceEnableFlags; // edi
  TRACEHANDLE TraceLoggerHandle; // rax
  unsigned int v9; // edi
  unsigned int v10; // edx
  unsigned __int8 v11; // cl
  _DWORD *v12; // eax
  int v13; // edi
  int v14; // ebx
  bool v15; // bl
  char v16; // di
  int *v17; // ecx
  int v18; // eax
  int v19; // eax
  size_t v20; // [esp-4h] [ebp-1Ch]
  int v21; // [esp+Ch] [ebp-Ch]
  void *v22; // [esp+10h] [ebp-8h]
  UCHAR TraceEnableLevel; // [esp+17h] [ebp-1h]

  v21 = 0;
  *a3 = 0;
  if ( a1 == WMI_ENABLE_EVENTS )
  {
    TraceLoggerHandle = GetTraceLoggerHandle(Buffer);
    v9 = HIDWORD(TraceLoggerHandle);
    v22 = (void *)HIDWORD(TraceLoggerHandle);
    v6 = (void *)TraceLoggerHandle;
    TraceEnableLevel = GetTraceEnableLevel(TraceLoggerHandle);
    TraceEnableFlags = GetTraceEnableFlags(__PAIR64__(v9, (unsigned int)v6));
    v21 = 1;
    if ( !TraceEnableFlags )
      TraceEnableFlags = -1;
  }
  else
  {
    if ( a1 != WMI_DISABLE_EVENTS )
      return 87;
    v5 = *((unsigned __int16 *)a2 + 21);
    v6 = 0;
    v22 = 0;
    TraceEnableFlags = 0;
    TraceEnableLevel = 0;
    if ( (_WORD)v5 )
    {
      LODWORD(v20) = 4 * ((v5 - 1) / 32) + 4;
      memset(a2[11], 0, v20);
    }
  }
  v10 = 0;
  a2[3] = v22;
  *((_BYTE *)a2 + 40) = TraceEnableLevel;
  a2[9] = (void *)v21;
  a2[2] = v6;
  for ( a2[8] = (void *)TraceEnableFlags; v10 < *((unsigned __int16 *)a2 + 21); ++v10 )
  {
    v11 = *((_BYTE *)a2 + 40);
    v15 = 0;
    if ( *((_BYTE *)a2[13] + v10) <= v11 || !v11 )
    {
      v12 = a2[12];
      v13 = v12[2 * v10];
      v14 = v12[2 * v10 + 1];
      if ( !*(_QWORD *)&v12[2 * v10]
        || v14 & (unsigned int)a2[5] | v13 & (unsigned int)a2[4]
        && (void *)(v13 & (unsigned int)a2[6]) == a2[6]
        && (void *)(v14 & (unsigned int)a2[7]) == a2[7] )
      {
        v15 = 1;
      }
    }
    v16 = v10 & 0x1F;
    v17 = (int *)((char *)a2[11] + 4 * (v10 >> 5));
    v18 = *v17;
    if ( v15 )
      v19 = v18 | (1 << v16);
    else
      v19 = v18 & ~(1 << v16);
    *v17 = v19;
  }
  return 0;
}
