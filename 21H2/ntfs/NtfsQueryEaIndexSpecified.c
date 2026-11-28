/*
 * XREFs of NtfsQueryEaIndexSpecified @ 0x1C020F9E0
 * Callers:
 *     NtfsCommonQueryEa @ 0x1C014E680 (NtfsCommonQueryEa.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     Feature_4101493050__private_IsEnabledDeviceUsage @ 0x1C0035310 (Feature_4101493050__private_IsEnabledDeviceUsage.c)
 *     NtfsQueryEaSimpleScan @ 0x1C0150014 (NtfsQueryEaSimpleScan.c)
 */

_OWORD *__fastcall NtfsQueryEaIndexSpecified(
        _OWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        unsigned int a7,
        char a8)
{
  unsigned int v8; // ebx
  unsigned int v13; // r15d
  unsigned int v14; // ecx
  unsigned __int64 v15; // rdx
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // ebx
  __int64 v19; // r8
  _BYTE v21[16]; // [rsp+40h] [rbp-28h] BYREF

  v8 = 0;
  *a1 = 0LL;
  v13 = 1;
  if ( !a7 || (v14 = *(_DWORD *)(a4 + 4)) == 0 )
  {
    v18 = -1073741743;
    if ( NtfsStatusDebugFlags )
    {
      v19 = 919668LL;
      goto LABEL_25;
    }
    goto LABEL_26;
  }
  if ( a7 > 1 )
  {
    LODWORD(v15) = *(_DWORD *)(a4 + 4);
    while ( v8 < (unsigned int)v15 )
    {
      if ( (unsigned int)Feature_4101493050__private_IsEnabledDeviceUsage() )
      {
        v15 = *(unsigned int *)(a4 + 4);
        v14 = *(_DWORD *)(a4 + 4);
        if ( (unsigned __int64)v8 + 9 > v15 )
          goto LABEL_16;
        v16 = *(_DWORD *)(v8 + a3);
        if ( !v16 )
          v16 = (*(unsigned __int16 *)(v8 + a3 + 6) + *(unsigned __int8 *)(v8 + a3 + 5) + 12) & 0xFFFFFFFC;
        v14 = *(_DWORD *)(a4 + 4);
        if ( v16 + v8 < v8 )
          goto LABEL_16;
        v8 += v16;
      }
      else
      {
        v17 = *(_DWORD *)(v8 + a3);
        if ( !v17 )
          v17 = (*(unsigned __int16 *)(v8 + a3 + 6) + *(unsigned __int8 *)(v8 + a3 + 5) + 12) & 0xFFFFFFFC;
        LODWORD(v15) = *(_DWORD *)(a4 + 4);
        v8 += v17;
      }
      ++v13;
      v14 = v15;
      if ( v13 >= a7 )
        goto LABEL_16;
    }
LABEL_17:
    if ( v13 == a7 )
    {
      v18 = -2147483630;
      if ( NtfsStatusDebugFlags )
      {
        v19 = 919727LL;
LABEL_25:
        NtfsStatusTraceAndDebugInternal(0LL, v18, v19);
      }
    }
    else
    {
      v18 = -1073741743;
      if ( NtfsStatusDebugFlags )
      {
        v19 = 919735LL;
        goto LABEL_25;
      }
    }
LABEL_26:
    *(_DWORD *)a1 = v18;
    return a1;
  }
LABEL_16:
  if ( v8 >= v14 )
    goto LABEL_17;
  *a1 = *(_OWORD *)NtfsQueryEaSimpleScan((__int64)v21, a2, a3, a4, a5, a6, a8, v8);
  return a1;
}
