/*
 * XREFs of sub_1801F5FB4 @ 0x1801F5FB4
 * Callers:
 *     sub_1801FA8A4 @ 0x1801FA8A4 (sub_1801FA8A4.c)
 *     sub_1801FB744 @ 0x1801FB744 (sub_1801FB744.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801F480C @ 0x1801F480C (sub_1801F480C.c)
 *     sub_180296DD8 @ 0x180296DD8 (sub_180296DD8.c)
 */

__int64 __fastcall sub_1801F5FB4(const WCHAR *a1, _QWORD *a2)
{
  __int64 result; // rax
  WCHAR pszName[264]; // [rsp+30h] [rbp-228h] BYREF

  *a2 = 0LL;
  result = sub_1801F480C(a1, pszName);
  if ( (int)result >= 0 )
    return sub_180296DD8(pszName, 0LL);
  return result;
}
