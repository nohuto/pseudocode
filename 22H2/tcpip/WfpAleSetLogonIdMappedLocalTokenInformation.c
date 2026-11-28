/*
 * XREFs of WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1C00462F0
 * Callers:
 *     WfpAlepSetSecurity @ 0x1C004728C (WfpAlepSetSecurity.c)
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C00113E4 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAleCaptureTokenIdByHandle @ 0x1C00463DC (WfpAleCaptureTokenIdByHandle.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAleSetLogonIdMappedLocalTokenInformation(PKSPIN_LOCK SpinLock, HANDLE a2)
{
  __int64 v4; // rbx
  __int64 v6; // [rsp+30h] [rbp-40h] BYREF
  KSPIN_LOCK v7; // [rsp+38h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-30h] BYREF
  __int128 v9; // [rsp+58h] [rbp-18h] BYREF

  v7 = 0LL;
  LOBYTE(v6) = 1;
  v9 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = WfpAleCaptureTokenIdByHandle(a2);
  if ( !v4 )
  {
    v4 = WfpAleAcquireTokenInformationFromToken(0LL, a2, &v9, &v7, &v6);
    if ( !v4 )
    {
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      SpinLock[63] = v7;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  if ( a2 && (_BYTE)v6 )
    ObCloseHandle(a2, 0);
  if ( v4 )
    WfpReportError(v4, (int)"WfpAleSetLogonIdMappedLocalTokenInformation");
  return v4;
}
