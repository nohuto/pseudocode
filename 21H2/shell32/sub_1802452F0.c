/*
 * XREFs of sub_1802452F0 @ 0x1802452F0
 * Callers:
 *     sub_180244470 @ 0x180244470 (sub_180244470.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

int __fastcall sub_1802452F0(__int16 a1)
{
  HANDLE FileW; // rax
  void *v2; // rbx
  DWORD BytesReturned; // [rsp+40h] [rbp-28h] BYREF
  WCHAR FileName[4]; // [rsp+48h] [rbp-20h] BYREF
  __int16 v6; // [rsp+50h] [rbp-18h]
  __int16 v7; // [rsp+52h] [rbp-16h]
  __int16 v8; // [rsp+54h] [rbp-14h]

  v7 = 58;
  v6 = a1 + 65;
  v8 = 0;
  *(_QWORD *)FileName = 0x5C002E005C005CLL;
  FileW = CreateFileW(FileName, 0xC0000000, 3u, 0LL, 3u, 0x80u, 0LL);
  v2 = FileW;
  if ( FileW != (HANDLE)-1LL )
  {
    BytesReturned = 0;
    DeviceIoControl(FileW, 0x90018u, 0LL, 0, 0LL, 0, &BytesReturned, 0LL);
    DeviceIoControl(v2, 0x90020u, 0LL, 0, 0LL, 0, &BytesReturned, 0LL);
    LODWORD(FileW) = CloseHandle(v2);
  }
  return (int)FileW;
}
