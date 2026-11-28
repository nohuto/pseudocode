/*
 * XREFs of sub_1802CDDB0 @ 0x1802CDDB0
 * Callers:
 *     sub_1800F4920 @ 0x1800F4920 (sub_1800F4920.c)
 *     sub_1802CE19C @ 0x1802CE19C (sub_1802CE19C.c)
 *     sub_1804B7258 @ 0x1804B7258 (sub_1804B7258.c)
 *     sub_1804B7458 @ 0x1804B7458 (sub_1804B7458.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180236894 @ 0x180236894 (sub_180236894.c)
 *     sub_1802CDCA0 @ 0x1802CDCA0 (sub_1802CDCA0.c)
 */

__int64 __fastcall sub_1802CDDB0(const WCHAR *a1, __int64 a2, WCHAR *a3, unsigned int a4)
{
  unsigned int v4; // ebx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  *a3 = 0;
  if ( sub_180236894(a1, (char **)&pv) < 0 )
  {
    LODWORD(pv) = a4;
    if ( !GetComputerNameW(a3, (LPDWORD)&pv) )
      return (unsigned int)sub_1800B4744();
  }
  else
  {
    v4 = sub_1802CDCA0((const WCHAR *)pv, a3, a4);
    CoTaskMemFree(pv);
  }
  return v4;
}
