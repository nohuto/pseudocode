/*
 * XREFs of sub_18035A480 @ 0x18035A480
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18028380C @ 0x18028380C (sub_18028380C.c)
 */

__int64 __fastcall sub_18035A480(__int64 a1, __int64 a2, const WCHAR *a3)
{
  CHAR pszDst[64]; // [rsp+20h] [rbp-58h] BYREF

  SHUnicodeToAnsi(a3, pszDst, 64);
  return sub_18028380C(0LL, *(_QWORD *)(a1 + 48), 0, (__int64)pszDst);
}
