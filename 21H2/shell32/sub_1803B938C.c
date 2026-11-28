/*
 * XREFs of sub_1803B938C @ 0x1803B938C
 * Callers:
 *     sub_1803B32A4 @ 0x1803B32A4 (sub_1803B32A4.c)
 *     sub_1803BBA00 @ 0x1803BBA00 (sub_1803BBA00.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

char __fastcall sub_1803B938C(LPCWCH lpString1)
{
  char v2; // bl
  DWORD nSize; // [rsp+30h] [rbp-38h] BYREF
  WCHAR Buffer[16]; // [rsp+38h] [rbp-30h] BYREF

  nSize = 16;
  if ( !GetComputerNameW(Buffer, &nSize) )
    return 0;
  v2 = 1;
  if ( CompareStringOrdinal(lpString1, -1, Buffer, -1, 1) != 2 )
    return 0;
  return v2;
}
