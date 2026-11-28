/*
 * XREFs of sub_1801F7F60 @ 0x1801F7F60
 * Callers:
 *     sub_1800D9F48 @ 0x1800D9F48 (sub_1800D9F48.c)
 *     sub_1801F7E58 @ 0x1801F7E58 (sub_1801F7E58.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801F7F60(const WCHAR *a1, int a2)
{
  unsigned int v2; // ebx
  HANDLE FileW; // rdi
  bool InBuffer[4]; // [rsp+40h] [rbp-18h] BYREF
  DWORD BytesReturned; // [rsp+44h] [rbp-14h] BYREF

  v2 = 0;
  FileW = CreateFileW(a1, 0x80000000, 7u, 0LL, 3u, 0, 0LL);
  if ( FileW != (HANDLE)-1LL )
  {
    InBuffer[0] = a2 != 0;
    v2 = DeviceIoControl(FileW, 0x2D4804u, InBuffer, 1u, 0LL, 0, &BytesReturned, 0LL);
    CloseHandle(FileW);
  }
  return v2;
}
