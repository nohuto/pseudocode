/*
 * XREFs of sub_1802A1BC0 @ 0x1802A1BC0
 * Callers:
 *     sub_18008C020 @ 0x18008C020 (sub_18008C020.c)
 *     sub_18008E000 @ 0x18008E000 (sub_18008E000.c)
 *     sub_18008FA70 @ 0x18008FA70 (sub_18008FA70.c)
 * Callees:
 *     SHELL32_853 @ 0x180092290 (SHELL32_853.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802A1BC0(const ITEMIDLIST *Src)
{
  unsigned int v1; // edi
  int v3; // eax
  void *v4; // rbx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( Src )
  {
    pv = 0LL;
    sub_1800AF488(&pv, 0LL);
    v3 = SHELL32_853(Src, (PWSTR *)&pv, 0);
    v4 = pv;
    if ( v3 >= 0 )
      v1 = IsPathSharedW(pv, 1LL);
    if ( v4 )
      CoTaskMemFree(v4);
  }
  return v1;
}
