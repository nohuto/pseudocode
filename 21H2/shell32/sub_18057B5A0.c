/*
 * XREFs of sub_18057B5A0 @ 0x18057B5A0
 * Callers:
 *     sub_18057B78C @ 0x18057B78C (sub_18057B78C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18057C49C @ 0x18057C49C (sub_18057C49C.c)
 *     sub_18057C814 @ 0x18057C814 (sub_18057C814.c)
 */

__int64 __fastcall sub_18057B5A0(GUID *a1, _QWORD *a2)
{
  __int64 result; // rax
  WCHAR SourceString[264]; // [rsp+20h] [rbp-228h] BYREF

  *a2 = 0LL;
  result = sub_18057C814(a1);
  if ( (int)result >= 0 )
    return sub_18057C49C(SourceString);
  return result;
}
