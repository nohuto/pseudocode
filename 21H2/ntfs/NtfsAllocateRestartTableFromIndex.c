/*
 * XREFs of NtfsAllocateRestartTableFromIndex @ 0x1C0001CE0
 * Callers:
 *     NtfsAddOpenAttributeForScb @ 0x1C00D4C60 (NtfsAddOpenAttributeForScb.c)
 *     OpenAttributeForRestart @ 0x1C0182444 (OpenAttributeForRestart.c)
 *     AnalysisPass @ 0x1C02411A4 (AnalysisPass.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendRestartTable @ 0x1C00299C0 (NtfsExtendRestartTable.c)
 *     memset @ 0x1C0036C80 (memset.c)
 */

_DWORD *__fastcall NtfsAllocateRestartTableFromIndex(__int64 a1, unsigned int a2)
{
  unsigned __int16 *v2; // rbx
  __int64 v3; // rbp
  __int16 v5; // r9
  int v6; // eax
  int v7; // r8d
  unsigned int v8; // eax
  unsigned __int64 v9; // rcx
  __int16 v10; // r9
  _DWORD *v11; // rsi
  __int64 v12; // r8
  _DWORD *v13; // r14
  int v14; // r11d
  unsigned __int64 v15; // rcx
  unsigned __int16 v16; // ax
  __int64 v17; // r8

  v2 = *(unsigned __int16 **)(a1 + 208);
  v3 = a2;
  v5 = v2[3] & 1;
  if ( v5 )
  {
    if ( !a2 || a2 > v2[1] )
    {
LABEL_4:
      v6 = 0;
      goto LABEL_5;
    }
  }
  else
  {
    if ( a2 < 0x18 )
      goto LABEL_4;
    v9 = *v2;
    if ( a2 >= (unsigned int)v9 * v2[1] + 24 || ((unsigned __int64)a2 - 24) % v9 )
      goto LABEL_4;
  }
  v6 = 1;
LABEL_5:
  if ( !v6 )
  {
    v7 = v2[1];
    if ( v5 )
      v8 = a2 - v7;
    else
      v8 = (a2 - (*v2 * v7 + 24)) / *v2 + 1;
    NtfsExtendRestartTable(a1, v8);
    v2 = *(unsigned __int16 **)(a1 + 208);
  }
  v10 = v2[3] & 1;
  if ( v10 )
    v11 = (_DWORD *)((char *)v2 + ((_DWORD)v3 - 1) * (unsigned int)*v2 + 24);
  else
    v11 = (_DWORD *)((char *)v2 + v3);
  if ( *v11 != -1 )
  {
    v12 = *((unsigned int *)v2 + 4);
    if ( v10 )
      v11 = (_DWORD *)((char *)v2 + ((_DWORD)v12 - 1) * (unsigned int)*v2 + 24);
    else
      v11 = (_DWORD *)((char *)v2 + v12);
    if ( (_DWORD)v12 == (_DWORD)v3 )
    {
      *((_DWORD *)v2 + 4) = *v11;
    }
    else
    {
      do
      {
        v13 = v11;
        v14 = v12;
        v12 = (unsigned int)*v11;
        if ( v10 )
        {
          if ( !(_DWORD)v12 || (unsigned int)v12 > v2[1] )
            goto LABEL_44;
          v11 = (_DWORD *)((char *)v2 + ((_DWORD)v12 - 1) * (unsigned int)*v2 + 24);
        }
        else
        {
          if ( (unsigned int)v12 < 0x18
            || (v15 = *v2, (unsigned int)v12 >= (unsigned int)v15 * v2[1] + 24)
            || (v12 - 24) % v15 )
          {
LABEL_44:
            if ( NtfsStatusDebugFlags )
            {
              v17 = 1447954LL;
LABEL_46:
              NtfsStatusTraceAndDebugInternal(0LL, 3221225522LL, v17);
            }
LABEL_47:
            ExRaiseStatus(-1073741774);
          }
          v11 = (_DWORD *)((char *)v2 + v12);
        }
      }
      while ( (_DWORD)v12 != (_DWORD)v3 );
      *v13 = *v11;
      if ( *((_DWORD *)v2 + 5) == (_DWORD)v12 )
        *((_DWORD *)v2 + 5) = v14;
    }
    if ( !*((_DWORD *)v2 + 4) )
      *((_DWORD *)v2 + 5) = 0;
    if ( !*v2 || !v2[1] )
    {
      if ( NtfsStatusDebugFlags )
      {
        v17 = 1448002LL;
        goto LABEL_46;
      }
      goto LABEL_47;
    }
    memset(v11, 0, *v2);
    *v11 = -1;
    v16 = ++v2[2];
    if ( v16 == 0xFFFF || v16 > v2[1] )
    {
      if ( NtfsStatusDebugFlags )
      {
        v17 = 1448012LL;
        goto LABEL_46;
      }
      goto LABEL_47;
    }
  }
  return v11;
}
