/*
 * XREFs of HidpSetMaxReportSize @ 0x1C000ED30
 * Callers:
 *     HidpStartCollectionPDO @ 0x1C0034A30 (HidpStartCollectionPDO.c)
 *     HidpAllocatePingPongIrps @ 0x1C0035A20 (HidpAllocatePingPongIrps.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000C760 (WPP_RECORDER_SF_q.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C001ACF8 (TraceLoggingGetClassCollectionFailed.c)
 */

__int64 __fastcall HidpSetMaxReportSize(__int64 a1)
{
  __int64 v1; // rdi
  __int64 result; // rax
  char *v4; // r9
  __int64 v5; // r11
  unsigned int v6; // r8d
  int v7; // eax
  char *v8; // rcx
  unsigned int v9; // ecx

  v1 = 0LL;
  *(_DWORD *)(a1 + 228) = 0;
  for ( result = 0LL; (unsigned int)v1 < *(_DWORD *)(a1 + 184); v1 = (unsigned int)(v1 + 1) )
  {
    v4 = *(char **)(a1 + 152);
    v5 = *(_QWORD *)(a1 + 176) + 8 * v1;
    if ( !v4 )
      goto LABEL_7;
    if ( v4 == MmBadPointer )
      goto LABEL_7;
    v6 = *(_DWORD *)(a1 + 168);
    v7 = 0;
    if ( !v6 )
      goto LABEL_7;
    while ( 1 )
    {
      v8 = &v4[400 * v7];
      if ( *(_DWORD *)v8 == *(unsigned __int8 *)(v5 + 1) )
        break;
      if ( ++v7 >= v6 )
        goto LABEL_7;
    }
    if ( v8 )
    {
      v9 = *(unsigned __int16 *)(v5 + 2);
      result = *(unsigned int *)(a1 + 228);
      if ( v9 > (unsigned int)result )
      {
        *(_DWORD *)(a1 + 228) = v9;
        result = v9;
      }
    }
    else
    {
LABEL_7:
      TraceLoggingGetClassCollectionFailed(a1, *(unsigned __int8 *)(v5 + 1));
      result = *(unsigned int *)(a1 + 228);
    }
  }
  if ( !(_DWORD)result )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return 0LL;
    }
    else
    {
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 672),
        2,
        5,
        10,
        (__int64)&WPP_d3422704dcd235ea7c23ca0d62a7cccc_Traceguids,
        *(_QWORD *)a1);
      return *(unsigned int *)(a1 + 228);
    }
  }
  return result;
}
