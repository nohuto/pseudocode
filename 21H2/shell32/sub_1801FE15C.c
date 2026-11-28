/*
 * XREFs of sub_1801FE15C @ 0x1801FE15C
 * Callers:
 *     sub_1801FDBC0 @ 0x1801FDBC0 (sub_1801FDBC0.c)
 *     sub_1801FE040 @ 0x1801FE040 (sub_1801FE040.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801FE15C(HWND a1, const WCHAR *a2)
{
  unsigned int v3; // ebx
  WCHAR ClassName[128]; // [rsp+30h] [rbp-118h] BYREF

  if ( !GetClassNameW(a1, ClassName, 128) )
    return 0;
  v3 = 1;
  if ( CompareStringOrdinal(ClassName, -1, a2, -1, 1) != 2 )
    return 0;
  return v3;
}
