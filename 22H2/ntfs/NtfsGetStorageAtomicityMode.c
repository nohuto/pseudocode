/*
 * XREFs of NtfsGetStorageAtomicityMode @ 0x1C0208794
 * Callers:
 *     NtfsQueryFileRegionsAlignment @ 0x1C021BE68 (NtfsQueryFileRegionsAlignment.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C0223D58 (NtfsSetDaxAllocAlignmentHint.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     NtfsDeviceIoControl @ 0x1C010DDF4 (NtfsDeviceIoControl.c)
 */

__int64 __fastcall NtfsGetStorageAtomicityMode(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rdi
  __int64 result; // rax
  __int64 v5; // rax
  unsigned int v6; // ebx
  __int128 v7; // [rsp+50h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 96);
  v7 = 0LL;
  if ( (*(_DWORD *)(v2 + 24) & 0x40000) != 0 )
  {
    v5 = *(_QWORD *)(v2 + 9712);
    if ( *(_DWORD *)(v5 + 40) )
    {
      v6 = 0;
    }
    else
    {
      v6 = NtfsDeviceIoControl(a1, *(_DEVICE_OBJECT **)(v2 + 224), 0x2D281Cu, 0, 0LL, 0, &v7, 0x10u, 0LL);
      if ( (v6 & 0x80000000) != 0 )
      {
        if ( NtfsStatusDebugFlags && v6 < 0xFFFFFFED && v6 != -1073741802 && v6 + 2147483643 > 1 && v6 != -1073741608 )
          NtfsStatusTraceAndDebugInternal(0LL, v6, 811526LL);
      }
      else
      {
        _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(v2 + 9712) + 40LL), SHIDWORD(v7));
      }
      v5 = *(_QWORD *)(v2 + 9712);
    }
    *a2 = *(_DWORD *)(v5 + 40);
    return v6;
  }
  else
  {
    result = 0LL;
    *a2 = 1;
  }
  return result;
}
