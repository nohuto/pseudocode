/*
 * XREFs of sub_1802BFBA0 @ 0x1802BFBA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18024EDC0 @ 0x18024EDC0 (sub_18024EDC0.c)
 *     sub_1802A3AB8 @ 0x1802A3AB8 (sub_1802A3AB8.c)
 */

__int64 __fastcall sub_1802BFBA0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  __int64 result; // rax
  WCHAR pszPath; // [rsp+20h] [rbp-18h] BYREF

  *a5 = 1;
  result = sub_18024EDC0(a2, &pszPath, 4u);
  if ( (int)result >= 0 )
    return sub_1802A3AB8(&pszPath);
  return result;
}
