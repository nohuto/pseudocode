/*
 * XREFs of sub_180259BE4 @ 0x180259BE4
 * Callers:
 *     sub_1800D1020 @ 0x1800D1020 (sub_1800D1020.c)
 *     sub_1800D183C @ 0x1800D183C (sub_1800D183C.c)
 *     sub_18025A824 @ 0x18025A824 (sub_18025A824.c)
 *     sub_18025C9A8 @ 0x18025C9A8 (sub_18025C9A8.c)
 *     sub_180425BA4 @ 0x180425BA4 (sub_180425BA4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

int __fastcall sub_180259BE4(HKEY a1, const WCHAR *a2, const WCHAR *a3, _QWORD *a4)
{
  int result; // eax
  bool v6; // sf
  DWORD v7; // [rsp+40h] [rbp-18h] BYREF

  v7 = 8;
  result = RegGetValueW(a1, a2, a3, 8u, 0LL, a4, &v7);
  v6 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v6 = result < 0;
  }
  if ( v6 )
    goto LABEL_7;
  if ( v7 != 8 )
    result = -2147467259;
  if ( result < 0 )
LABEL_7:
    *a4 = 0LL;
  return result;
}
