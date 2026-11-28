/*
 * XREFs of WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1C0003070
 * Callers:
 *     WfpAlepSetSecurity @ 0x1C0003D28 (WfpAlepSetSecurity.c)
 * Callees:
 *     WfpAleCaptureTokenIdByHandle @ 0x1C0002FA0 (WfpAleCaptureTokenIdByHandle.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0005668 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 */

__int64 __fastcall WfpAleSetLogonIdMappedLocalTokenInformation(PKSPIN_LOCK SpinLock, HANDLE TokenHandle)
{
  __int64 v4; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  __int64 v7; // [rsp+78h] [rbp+28h] BYREF
  __int64 v8; // [rsp+80h] [rbp+30h] BYREF
  KSPIN_LOCK v9; // [rsp+88h] [rbp+38h]

  v9 = 0LL;
  v8 = 0LL;
  LOBYTE(v7) = 1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = WfpAleCaptureTokenIdByHandle(TokenHandle, &v8);
  if ( !v4 )
  {
    v4 = WfpAleAcquireTokenInformationFromToken(0LL, (__int64)&v7);
    if ( !v4 )
    {
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      SpinLock[63] = v9;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  if ( TokenHandle && (_BYTE)v7 )
    ObCloseHandle(TokenHandle, 0);
  if ( v4 )
    WfpReportError(v4, "WfpAleSetLogonIdMappedLocalTokenInformation");
  return v4;
}
