/*
 * XREFs of sub_18006A270 @ 0x18006A270
 * Callers:
 *     sub_18006A250 @ 0x18006A250 (sub_18006A250.c)
 *     sub_1800A3500 @ 0x1800A3500 (sub_1800A3500.c)
 *     sub_1802FB380 @ 0x1802FB380 (sub_1802FB380.c)
 *     sub_1804CB3D0 @ 0x1804CB3D0 (sub_1804CB3D0.c)
 *     sub_18054F570 @ 0x18054F570 (sub_18054F570.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 sub_18006A270()
{
  int v0; // eax
  unsigned int v1; // ebx
  _NETSETUP_JOIN_STATUS v2; // ecx
  LPWSTR NameBuffer; // [rsp+20h] [rbp-28h] BYREF
  _NETSETUP_JOIN_STATUS BufferType; // [rsp+28h] [rbp-20h] BYREF

  v0 = dword_180702678;
  v1 = 0;
  if ( !dword_180702678 )
  {
    if ( NetGetJoinInformation(0LL, &NameBuffer, &BufferType) )
    {
      v2 = NetSetupUnknownStatus;
    }
    else
    {
      if ( NameBuffer )
        NetApiBufferFree(NameBuffer);
      v2 = BufferType;
    }
    v0 = (v2 != NetSetupDomainName) + 1;
    dword_180702678 = v0;
  }
  LOBYTE(v1) = v0 == 1;
  return v1;
}
