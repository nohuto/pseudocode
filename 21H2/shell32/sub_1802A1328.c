/*
 * XREFs of sub_1802A1328 @ 0x1802A1328
 * Callers:
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 * Callees:
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     SHELL32_853 @ 0x180092290 (SHELL32_853.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

void __fastcall sub_1802A1328(const ITEMIDLIST *Src, const ITEMIDLIST *a2)
{
  void *v4; // rbx
  LPCVOID dwItem1; // [rsp+20h] [rbp-28h] BYREF
  void *v6; // [rsp+28h] [rbp-20h] BYREF

  dwItem1 = 0LL;
  sub_1800AF488((void **)&dwItem1, 0LL);
  if ( (int)SHELL32_853(Src, (PWSTR *)&dwItem1, 0) >= 0 )
  {
    v4 = 0LL;
    v6 = 0LL;
    if ( a2 )
    {
      sub_1800AF488(&v6, 0LL);
      SHELL32_853(a2, (PWSTR *)&v6, 0);
      v4 = v6;
    }
    SHChangeNotify(0x40000, 5u, dwItem1, v4);
    if ( v4 )
      CoTaskMemFree(v4);
  }
  if ( dwItem1 )
    CoTaskMemFree((LPVOID)dwItem1);
}
