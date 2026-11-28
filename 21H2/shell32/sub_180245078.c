/*
 * XREFs of sub_180245078 @ 0x180245078
 * Callers:
 *     SHFormatDrive @ 0x180246FB0 (SHFormatDrive.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180245078(__int16 a1)
{
  unsigned int v1; // ebx
  HANDLE FileW; // rdi
  DWORD BytesReturned; // [rsp+40h] [rbp-28h] BYREF
  __int64 v5; // [rsp+48h] [rbp-20h] BYREF
  __int16 v6; // [rsp+50h] [rbp-18h]
  __int16 v7; // [rsp+52h] [rbp-16h]
  __int16 v8; // [rsp+54h] [rbp-14h]

  v1 = -2147024891;
  v7 = 58;
  v6 = a1 + 65;
  v8 = 0;
  v5 = 0x5C002E005C005CLL;
  FileW = CreateFileW((LPCWSTR)&v5, 0xC0000000, 3u, 0LL, 3u, 0, 0LL);
  if ( FileW != (HANDLE)-1LL )
  {
    if ( DeviceIoControl(FileW, 0x90083u, 0LL, 0, 0LL, 0, &BytesReturned, 0LL) || sub_1800B4744() == -2147024809 )
      v1 = 0;
    CloseHandle(FileW);
  }
  return v1;
}
