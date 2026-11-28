/*
 * XREFs of sub_1805061E8 @ 0x1805061E8
 * Callers:
 *     sub_1804F8314 @ 0x1804F8314 (sub_1804F8314.c)
 *     sub_1805010C8 @ 0x1805010C8 (sub_1805010C8.c)
 *     sub_180502D10 @ 0x180502D10 (sub_180502D10.c)
 * Callees:
 *     sub_180037090 @ 0x180037090 (sub_180037090.c)
 *     sub_1800373C8 @ 0x1800373C8 (sub_1800373C8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 sub_1805061E8()
{
  __int16 *v0; // rax
  int v1; // ebx
  __int16 *v2; // rax
  HANDLE FileW; // rdi
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-18h] BYREF

  v0 = sub_180037090();
  v1 = sub_1800373C8(v0, 1u);
  if ( v1 >= 0 )
  {
    v2 = sub_180037090();
    FileW = CreateFileW((LPCWSTR)v2, 0x100u, 3u, 0LL, 3u, 0x80u, 0LL);
    if ( FileW != (HANDLE)-1LL )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      SetFileTime(FileW, 0LL, 0LL, &SystemTimeAsFileTime);
      CloseHandle(FileW);
    }
  }
  return (unsigned int)v1;
}
