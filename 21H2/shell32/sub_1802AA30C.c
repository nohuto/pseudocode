/*
 * XREFs of sub_1802AA30C @ 0x1802AA30C
 * Callers:
 *     sub_1802A9830 @ 0x1802A9830 (sub_1802A9830.c)
 *     sub_1802AA430 @ 0x1802AA430 (sub_1802AA430.c)
 *     sub_1802AA858 @ 0x1802AA858 (sub_1802AA858.c)
 *     sub_1802AAF14 @ 0x1802AAF14 (sub_1802AAF14.c)
 *     sub_1802AB254 @ 0x1802AB254 (sub_1802AB254.c)
 *     sub_1802AB7BC @ 0x1802AB7BC (sub_1802AB7BC.c)
 * Callees:
 *     SHELL32_20 @ 0x18008DE20 (SHELL32_20.c)
 *     ILCombine @ 0x18008DF20 (ILCombine.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

ITEMIDLIST *__fastcall sub_1802AA30C(HWND hWnd, LRESULT a2)
{
  LRESULT v2; // rax
  ITEMIDLIST *i; // rdi
  LPITEMIDLIST v6; // rbx
  LPARAM lParam; // [rsp+20h] [rbp-48h] BYREF
  LPARAM v8; // [rsp+28h] [rbp-40h]
  LPCITEMIDLIST pidl1; // [rsp+50h] [rbp-18h]

  v2 = a2;
  if ( !a2 )
  {
    v2 = SendMessageW(hWnd, 0x110Au, 9uLL, 0LL);
    if ( !v2 )
      return 0LL;
  }
  LODWORD(lParam) = 20;
  v8 = v2;
  if ( !(unsigned int)SendMessageW(hWnd, 0x113Eu, 0LL, (LPARAM)&lParam) )
    return 0LL;
  for ( i = (ITEMIDLIST *)SHELL32_20(&pidl1->mkid.cb); ; i = v6 )
  {
    v8 = SendMessageW(hWnd, 0x110Au, 3uLL, v8);
    if ( !v8 || !i || !(unsigned int)SendMessageW(hWnd, 0x113Eu, 0LL, (LPARAM)&lParam) )
      break;
    v6 = ILCombine(pidl1, i);
    CoTaskMemFree(i);
  }
  return i;
}
