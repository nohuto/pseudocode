/*
 * XREFs of NtfsValidateCorruptLogInfo @ 0x1C0194870
 * Callers:
 *     NtfsStartCorruptLog @ 0x1C0193EF4 (NtfsStartCorruptLog.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsValidateCorruptLogInfo(char a1, UCHAR *a2, __int64 a3)
{
  int v4; // edx
  ULONG v6; // eax
  __int64 v7; // r8
  __int64 v8; // r9
  __int16 v9; // cx
  __int64 v10; // rax
  __int64 v12; // r8
  __int64 v13; // r8

  v4 = *(_DWORD *)a2;
  if ( (a1 != 0 ? 1716933460 : 1917014868) == v4 )
  {
    v6 = RtlComputeCrc32(0, a2, 0x10u);
    v7 = *((unsigned int *)a2 + 2);
    if ( (_DWORD)v7 )
      v8 = a3 / v7 / 2 - 1;
    else
      v8 = 0LL;
    if ( v6 == *((_DWORD *)a2 + 4) )
    {
      v9 = *((_WORD *)a2 + 2);
      if ( v9 )
      {
        if ( (v7 & 0xFFF) == 0 && (unsigned int)v7 >= 0x1000 )
        {
          v10 = *((unsigned int *)a2 + 3);
          if ( (unsigned int)v10 >= 2 && v10 <= v8 )
          {
            if ( v9 == 1 )
              return 0LL;
            if ( !NtfsStatusDebugFlags )
              return 3221227533LL;
            v13 = 4392884LL;
            goto LABEL_20;
          }
        }
      }
    }
    if ( NtfsStatusDebugFlags )
    {
      v12 = 4392889LL;
LABEL_24:
      NtfsStatusTraceAndDebugInternal(0LL, 3221227530LL, v12);
    }
  }
  else
  {
    if ( v4 == 1801675082 )
    {
      if ( !NtfsStatusDebugFlags )
        return 3221227533LL;
      v13 = 4392898LL;
LABEL_20:
      NtfsStatusTraceAndDebugInternal(0LL, 3221227533LL, v13);
      return 3221227533LL;
    }
    if ( NtfsStatusDebugFlags )
    {
      v12 = 4392906LL;
      goto LABEL_24;
    }
  }
  return 3221227530LL;
}
