/*
 * XREFs of SheGetDirA @ 0x1801DA1A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1801DA254 @ 0x1801DA254 (sub_1801DA254.c)
 */

__int64 __fastcall SheGetDirA(unsigned int a1, CHAR *a2)
{
  unsigned int v5; // ebx
  BOOL UsedDefaultChar; // [rsp+40h] [rbp-238h] BYREF
  WCHAR WideCharStr[264]; // [rsp+50h] [rbp-228h] BYREF

  memset(WideCharStr, 0, 0x208uLL);
  if ( !a2 )
    return 1LL;
  v5 = sub_1801DA254(a1, WideCharStr);
  if ( !v5 )
    WideCharToMultiByte(0, 0, WideCharStr, -1, a2, 260, 0LL, &UsedDefaultChar);
  return v5;
}
