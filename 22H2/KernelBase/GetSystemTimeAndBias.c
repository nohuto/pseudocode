/*
 * XREFs of GetSystemTimeAndBias @ 0x1800B3760
 * Callers:
 *     LocalFileTimeToFileTime @ 0x180060EE0 (LocalFileTimeToFileTime.c)
 *     GetLocalTime @ 0x180062120 (GetLocalTime.c)
 *     FileTimeToLocalFileTime @ 0x1800622B0 (FileTimeToLocalFileTime.c)
 *     SetLocalTime @ 0x180126AB0 (SetLocalTime.c)
 * Callees:
 *     RtlpKernelSupportsTimeZoneVirtualization @ 0x1800B3864 (RtlpKernelSupportsTimeZoneVirtualization.c)
 */

__int64 __fastcall GetSystemTimeAndBias(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  PSILO_USER_SHARED_DATA SharedData; // rdx
  __int64 p_TimeZoneBiasStamp; // r9
  __int64 p_TimeZoneBias; // r8
  __int64 p_TimeZoneBiasEffectiveStart; // r10
  __int64 p_TimeZoneBiasEffectiveEnd; // rdx
  int v11; // r11d

  if ( (unsigned __int8)RtlpKernelSupportsTimeZoneVirtualization() && RtlGetCurrentServiceSessionId() )
  {
    SharedData = NtCurrentPeb()->SharedData;
    p_TimeZoneBiasStamp = (__int64)&SharedData->TimeZoneBiasStamp;
    p_TimeZoneBias = (__int64)&SharedData->TimeZoneBias;
    p_TimeZoneBiasEffectiveStart = (__int64)&SharedData->TimeZoneBiasEffectiveStart;
    p_TimeZoneBiasEffectiveEnd = (__int64)&SharedData->TimeZoneBiasEffectiveEnd;
  }
  else
  {
    p_TimeZoneBiasEffectiveEnd = 2147353552LL;
    p_TimeZoneBiasStamp = 2147353180LL;
    p_TimeZoneBias = 2147352608LL;
    p_TimeZoneBiasEffectiveStart = 2147353544LL;
  }
  while ( 1 )
  {
    v11 = *(_DWORD *)p_TimeZoneBiasStamp;
    if ( (*(_DWORD *)p_TimeZoneBiasStamp & 1) == 0 )
    {
      while ( HIDWORD(*(_QWORD *)p_TimeZoneBias) != *(_DWORD *)(p_TimeZoneBias + 8) )
        _mm_pause();
      *a1 = *(_QWORD *)p_TimeZoneBias;
      if ( a2 )
        *a2 = *(_QWORD *)p_TimeZoneBiasEffectiveStart;
      if ( a3 )
        *a3 = *(_QWORD *)p_TimeZoneBiasEffectiveEnd;
      while ( MEMORY[0x7FFE0018] != MEMORY[0x7FFE001C] )
        _mm_pause();
      if ( v11 == *(_DWORD *)p_TimeZoneBiasStamp )
        break;
    }
    _mm_pause();
  }
  return MEMORY[0x7FFE0014];
}
