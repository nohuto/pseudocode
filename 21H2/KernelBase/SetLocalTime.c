/*
 * XREFs of SetLocalTime @ 0x180126FA0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 *     LocalSystemTimeToLocalFileTimeInternal @ 0x180061AF8 (LocalSystemTimeToLocalFileTimeInternal.c)
 *     GetSystemTimeAndBias @ 0x1800B3C20 (GetSystemTimeAndBias.c)
 */

BOOL __stdcall SetLocalTime(const SYSTEMTIME *lpSystemTime)
{
  BOOL v1; // ebx
  int v3; // edi
  LARGE_INTEGER SystemTime; // [rsp+20h] [rbp-10h] BYREF
  PVOID ReturnedState; // [rsp+28h] [rbp-8h] BYREF
  ULONG Privilege; // [rsp+58h] [rbp+28h] BYREF
  __int64 v8; // [rsp+60h] [rbp+30h] BYREF
  __int64 v9; // [rsp+68h] [rbp+38h] BYREF

  v1 = 0;
  if ( *(_DWORD *)(BaseStaticServerData + 2504) == -1 )
  {
    GetSystemTimeAndBias(&v8, 0LL, 0LL);
  }
  else
  {
    while ( 1 )
    {
      v8 = *(_QWORD *)(BaseStaticServerData + 2492);
      if ( HIDWORD(v8) == *(_DWORD *)(BaseStaticServerData + 2500) )
        break;
      _mm_pause();
    }
  }
  if ( (unsigned int)LocalSystemTimeToLocalFileTimeInternal(lpSystemTime, &v9) )
  {
    SystemTime.QuadPart = v9 + v8;
    Privilege = 12;
    v3 = RtlAcquirePrivilege(&Privilege, 1u, 0, &ReturnedState);
    if ( v3 >= 0 )
    {
      v3 = NtSetSystemTime(&SystemTime, 0LL);
      RtlReleasePrivilege(ReturnedState);
      if ( v3 >= 0 )
        return 1;
    }
  }
  else
  {
    v3 = -1073741811;
  }
  BaseSetLastNTError(v3);
  return v1;
}
