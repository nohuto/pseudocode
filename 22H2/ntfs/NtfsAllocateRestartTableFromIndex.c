/*
 * XREFs of NtfsAllocateRestartTableFromIndex @ 0x1C0020654
 * Callers:
 *     NtfsAddOpenAttributeForScb @ 0x1C01418FC (NtfsAddOpenAttributeForScb.c)
 *     OpenAttributeForRestart @ 0x1C01751C8 (OpenAttributeForRestart.c)
 *     AnalysisPass @ 0x1C023CDE4 (AnalysisPass.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendRestartTable @ 0x1C0028E6C (NtfsExtendRestartTable.c)
 *     memset @ 0x1C0034840 (memset.c)
 */

_DWORD *__fastcall NtfsAllocateRestartTableFromIndex(__int64 a1, unsigned int a2)
{
  unsigned __int16 *v2; // rbx
  __int64 v3; // rbp
  __int16 v5; // r9
  unsigned __int64 v6; // rcx
  int v7; // eax
  __int16 v8; // r9
  _DWORD *v9; // rdi
  __int64 v10; // r8
  __int64 v12; // r8
  unsigned int v13; // eax
  _DWORD *v14; // r14
  int v15; // r11d

  v2 = *(unsigned __int16 **)(a1 + 208);
  v3 = a2;
  v5 = v2[3] & 1;
  if ( v5 )
  {
    if ( a2 && a2 <= v2[1] )
      goto LABEL_5;
  }
  else if ( a2 >= 0x18 )
  {
    v6 = *v2;
    if ( a2 < (unsigned int)v6 * v2[1] + 24 && !(((unsigned __int64)a2 - 24) % v6) )
    {
LABEL_5:
      v7 = 1;
      goto LABEL_6;
    }
  }
  v7 = 0;
LABEL_6:
  if ( !v7 )
  {
    v12 = v2[1];
    if ( v5 )
    {
      v13 = a2 - v12;
    }
    else
    {
      v12 = *v2 * (unsigned int)v12 + 24;
      v13 = (a2 - (unsigned int)v12) / *v2 + 1;
    }
    NtfsExtendRestartTable(a1, v13, v12);
    v2 = *(unsigned __int16 **)(a1 + 208);
  }
  v8 = v2[3] & 1;
  if ( v8 )
    v9 = (_DWORD *)((char *)v2 + ((_DWORD)v3 - 1) * (unsigned int)*v2 + 24);
  else
    v9 = (_DWORD *)((char *)v2 + v3);
  if ( *v9 != -1 )
  {
    v10 = *((unsigned int *)v2 + 4);
    if ( v8 )
      v9 = (_DWORD *)((char *)v2 + ((_DWORD)v10 - 1) * (unsigned int)*v2 + 24);
    else
      v9 = (_DWORD *)((char *)v2 + v10);
    if ( (_DWORD)v10 == (_DWORD)v3 )
    {
      *((_DWORD *)v2 + 4) = *v9;
    }
    else
    {
      do
      {
        v14 = v9;
        v15 = v10;
        v10 = (unsigned int)*v9;
        if ( v8 )
        {
          if ( !(_DWORD)v10 || (unsigned int)v10 > v2[1] )
            goto LABEL_38;
          v9 = (_DWORD *)((char *)v2 + ((_DWORD)v10 - 1) * (unsigned int)*v2 + 24);
        }
        else
        {
          if ( (unsigned int)v10 < 0x18
            || (unsigned int)v10 >= v2[1] * (unsigned int)*v2 + 24
            || (v10 - 24) % (unsigned __int64)*v2 )
          {
LABEL_38:
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225522LL, 1447844LL);
            ExRaiseStatus(-1073741774);
          }
          v9 = (_DWORD *)((char *)v2 + v10);
        }
      }
      while ( (_DWORD)v10 != (_DWORD)v3 );
      *v14 = *v9;
      if ( *((_DWORD *)v2 + 5) == (_DWORD)v10 )
        *((_DWORD *)v2 + 5) = v15;
    }
    if ( !*((_DWORD *)v2 + 4) )
      *((_DWORD *)v2 + 5) = 0;
    memset(v9, 0, *v2);
    *v9 = -1;
    ++v2[2];
  }
  return v9;
}
