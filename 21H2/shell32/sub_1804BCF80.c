/*
 * XREFs of sub_1804BCF80 @ 0x1804BCF80
 * Callers:
 *     sub_1804BB640 @ 0x1804BB640 (sub_1804BB640.c)
 *     sub_1804BB700 @ 0x1804BB700 (sub_1804BB700.c)
 *     sub_1804BC8C0 @ 0x1804BC8C0 (sub_1804BC8C0.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804BC4A0 @ 0x1804BC4A0 (sub_1804BC4A0.c)
 */

signed int __fastcall sub_1804BCF80(__int64 a1, const WCHAR *a2)
{
  signed int result; // eax
  WCHAR FileName[264]; // [rsp+20h] [rbp-228h] BYREF

  result = sub_1804BC4A0(a1, a2, FileName);
  if ( result >= 0 )
  {
    if ( DeleteFileW(FileName) )
      return 0;
    else
      return sub_1800B4744();
  }
  return result;
}
