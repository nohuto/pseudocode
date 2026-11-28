/*
 * XREFs of sub_1804BC370 @ 0x1804BC370
 * Callers:
 *     sub_1800C7F48 @ 0x1800C7F48 (sub_1800C7F48.c)
 *     sub_1804BB3B0 @ 0x1804BB3B0 (sub_1804BB3B0.c)
 *     sub_1804BBD70 @ 0x1804BBD70 (sub_1804BBD70.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804BC370(__int64 a1)
{
  BOOL DiskFreeSpace; // eax
  ULARGE_INTEGER v3; // rcx
  ULARGE_INTEGER TotalNumberOfBytes; // [rsp+20h] [rbp-28h] BYREF
  ULARGE_INTEGER TotalNumberOfFreeBytes; // [rsp+28h] [rbp-20h] BYREF
  ULARGE_INTEGER FreeBytesAvailableToCaller; // [rsp+30h] [rbp-18h] BYREF

  if ( !*(_DWORD *)(a1 + 104) )
  {
    DiskFreeSpace = GetDiskFreeSpaceExW(
                      *(LPCWSTR *)(a1 + 40),
                      &FreeBytesAvailableToCaller,
                      &TotalNumberOfBytes,
                      &TotalNumberOfFreeBytes);
    v3.QuadPart = 0x7FFFFFFFLL;
    *(_DWORD *)(a1 + 104) = 1;
    if ( DiskFreeSpace )
      v3 = TotalNumberOfBytes;
    *(ULARGE_INTEGER *)(a1 + 96) = v3;
  }
  return *(_QWORD *)(a1 + 96);
}
