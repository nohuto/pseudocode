/*
 * XREFs of sub_1801F78C8 @ 0x1801F78C8
 * Callers:
 *     sub_1801F45D0 @ 0x1801F45D0 (sub_1801F45D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801F50E0 @ 0x1801F50E0 (sub_1801F50E0.c)
 */

__int64 __fastcall sub_1801F78C8(LPCWCH lpString2)
{
  unsigned int v2; // ebx
  WCHAR String1[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = 0;
  if ( (int)sub_1801F50E0(String1) >= 0 )
    return CompareStringOrdinal(String1, -1, lpString2, -1, 1) == 2;
  return v2;
}
