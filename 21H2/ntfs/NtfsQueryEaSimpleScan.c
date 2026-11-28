/*
 * XREFs of NtfsQueryEaSimpleScan @ 0x1C0150014
 * Callers:
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C00CD1F0 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsQueryInformationForCreate @ 0x1C0103480 (NtfsQueryInformationForCreate.c)
 *     NtfsCommonQueryEa @ 0x1C014E680 (NtfsCommonQueryEa.c)
 *     NtfsQueryEaIndexSpecified @ 0x1C020F9E0 (NtfsQueryEaIndexSpecified.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     Feature_4101493050__private_IsEnabledDeviceUsage @ 0x1C0035310 (Feature_4101493050__private_IsEnabledDeviceUsage.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 */

__int64 __fastcall NtfsQueryEaSimpleScan(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        char a7,
        unsigned int a8)
{
  unsigned int v8; // esi
  _DWORD *v9; // r12
  unsigned int v10; // edi
  _DWORD *v14; // r15
  unsigned __int64 v15; // rdx
  unsigned int v16; // r14d
  char v17; // cl
  unsigned int v18; // edi
  unsigned int v19; // eax
  unsigned int v20; // edi
  __int64 v21; // r8
  __int64 v23; // [rsp+70h] [rbp+18h]
  unsigned int v24; // [rsp+78h] [rbp+20h]

  v23 = a3;
  v8 = a8;
  v9 = 0LL;
  v10 = 0;
  v24 = 0;
  *(_OWORD *)a1 = 0LL;
  if ( a8 >= *(_DWORD *)(a4 + 4) )
    goto LABEL_25;
  while ( 1 )
  {
    v14 = (_DWORD *)(v8 + a3);
    if ( (unsigned int)Feature_4101493050__private_IsEnabledDeviceUsage() )
    {
      v15 = *(unsigned int *)(a4 + 4);
      if ( (unsigned __int64)v8 + 9 > v15 )
        goto LABEL_5;
      v16 = *((unsigned __int16 *)v14 + 3) + *((unsigned __int8 *)v14 + 5) + 9;
      if ( v16 + v8 > (unsigned int)v15 )
        goto LABEL_5;
    }
    else
    {
      v16 = *((unsigned __int16 *)v14 + 3) + *((unsigned __int8 *)v14 + 5) + 9;
    }
    if ( v16 + v10 > a6 )
      break;
    v9 = (_DWORD *)(a5 + v10 + v24);
    memmove(v9, v14, v16);
    v24 += v16 + v10;
    a6 -= v16 + v10;
    if ( (unsigned int)Feature_4101493050__private_IsEnabledDeviceUsage() )
    {
      v18 = *v14;
      if ( !*v14 )
        v18 = (*((unsigned __int16 *)v14 + 3) + *((unsigned __int8 *)v14 + 5) + 12) & 0xFFFFFFFC;
      if ( v18 < ((v16 + 3) & 0xFFFFFFFC) || v18 + v8 < v8 )
      {
LABEL_5:
        v17 = 0;
        goto LABEL_6;
      }
      v8 += v18;
    }
    else
    {
      v18 = (v16 + 3) & 0xFFFFFFFC;
      v8 += v18;
    }
    v10 = v18 - v16;
    if ( !a7 )
    {
      a3 = v23;
      if ( v8 < *(_DWORD *)(a4 + 4) )
        continue;
    }
    goto LABEL_5;
  }
  v17 = 1;
LABEL_6:
  if ( !v9 )
  {
LABEL_25:
    *(_QWORD *)(a1 + 8) = 0LL;
    v19 = *(_DWORD *)(a4 + 4);
    if ( v19 )
    {
      if ( v8 < v19 )
      {
        v20 = -1073741789;
        if ( NtfsStatusDebugFlags )
        {
          v21 = 919976LL;
          goto LABEL_33;
        }
      }
      else
      {
        v20 = -2147483630;
        if ( NtfsStatusDebugFlags )
        {
          v21 = 919972LL;
          goto LABEL_33;
        }
      }
    }
    else
    {
      v20 = -1073741742;
      if ( NtfsStatusDebugFlags )
      {
        v21 = 919968LL;
LABEL_33:
        NtfsStatusTraceAndDebugInternal(0LL, v20, v21);
      }
    }
    *(_DWORD *)a1 = v20;
    return a1;
  }
  if ( a2 )
    *(_DWORD *)(a2 + 36) = v8;
  *v9 = 0;
  *(_QWORD *)(a1 + 8) = v24;
  if ( v17 )
    *(_DWORD *)a1 = -2147483643;
  else
    *(_DWORD *)a1 = 0;
  return a1;
}
