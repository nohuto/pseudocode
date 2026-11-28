/*
 * XREFs of NtfsDeleteEa @ 0x1C0149FD4
 * Callers:
 *     NtfsPurgeKernelEA @ 0x1C0143AD0 (NtfsPurgeKernelEA.c)
 *     NtfsBuildEaList @ 0x1C014C41C (NtfsBuildEaList.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     Feature_1481620795__private_IsEnabledDeviceUsage @ 0x1C003516C (Feature_1481620795__private_IsEnabledDeviceUsage.c)
 *     Feature_3967179066__private_IsEnabledDeviceUsage @ 0x1C00352BC (Feature_3967179066__private_IsEnabledDeviceUsage.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 */

void *__fastcall NtfsDeleteEa(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // r14
  char *v6; // rbx
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // r9
  unsigned int v9; // ebp
  int IsEnabledDeviceUsage; // eax
  unsigned int v11; // ecx
  unsigned int v12; // ecx

  v4 = a3;
  v6 = (char *)(a3 + *(_QWORD *)(a2 + 16));
  if ( (unsigned int)Feature_1481620795__private_IsEnabledDeviceUsage() )
  {
    v7 = *(unsigned int *)(a2 + 12);
    if ( v4 + 9 > v7 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225555LL, 918951LL);
      NtfsRaiseStatusInternal(a1, -1073741741, 0, 0, 918951LL);
    }
    v8 = *(unsigned int *)v6;
    if ( (_DWORD)v8 )
    {
      if ( (unsigned int)v8 > (int)v7 - (int)v4 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225555LL, 918958LL);
        NtfsRaiseStatusInternal(a1, -1073741741, 0, 0, 918958LL);
      }
      if ( *((unsigned __int16 *)v6 + 3) + (unsigned __int64)(unsigned __int8)v6[5] + 9 > v8 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225555LL, 918963LL);
        NtfsRaiseStatusInternal(a1, -1073741741, 0, 0, 918963LL);
      }
    }
    else if ( v4 + ((*((unsigned __int16 *)v6 + 3) + (unsigned __int8)v6[5] + 12LL) & 0xFFFFFFFFFFFFFFFCuLL) > v7 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225555LL, 918970LL);
      NtfsRaiseStatusInternal(a1, -1073741741, 0, 0, 918970LL);
    }
  }
  if ( v6[4] < 0 )
    --*(_WORD *)(a2 + 4);
  *(_DWORD *)a2 += -5 - *((unsigned __int16 *)v6 + 3) - (unsigned __int8)v6[5];
  v9 = *(_DWORD *)v6;
  if ( !*(_DWORD *)v6 )
    v9 = (*((unsigned __int16 *)v6 + 3) + (unsigned __int8)v6[5] + 12) & 0xFFFFFFFC;
  if ( (unsigned int)Feature_1481620795__private_IsEnabledDeviceUsage() && *(_DWORD *)(a2 + 8) < v9 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225555LL, 918996LL);
    NtfsRaiseStatusInternal(a1, -1073741741, 0, 0, 918996LL);
  }
  IsEnabledDeviceUsage = Feature_3967179066__private_IsEnabledDeviceUsage();
  v11 = *(_DWORD *)(a2 + 8);
  if ( IsEnabledDeviceUsage && ((unsigned int)v4 > v11 || v9 > v11 - (unsigned int)v4) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225555LL, 919005LL);
    NtfsRaiseStatusInternal(a1, -1073741741, 0, 0, 919005LL);
  }
  v12 = v11 - v9;
  *(_DWORD *)(a2 + 8) = v12;
  memmove(v6, &v6[*(unsigned int *)v6], v12 - (unsigned int)v4);
  return memset((void *)(*(_QWORD *)(a2 + 16) + *(unsigned int *)(a2 + 8)), 0, v9);
}
