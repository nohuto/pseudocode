/*
 * XREFs of sub_1804EC208 @ 0x1804EC208
 * Callers:
 *     sub_1804EBF78 @ 0x1804EBF78 (sub_1804EBF78.c)
 *     sub_1804EC884 @ 0x1804EC884 (sub_1804EC884.c)
 * Callees:
 *     sub_1800546DC @ 0x1800546DC (sub_1800546DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804EB948 @ 0x1804EB948 (sub_1804EB948.c)
 *     sub_1804ED310 @ 0x1804ED310 (sub_1804ED310.c)
 */

__int64 __fastcall sub_1804EC208(HKEY a1, __int64 a2)
{
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)(a2 + 16) = 0;
  if ( !RegOpenKeyExW(a1, L"Config", 0, 0x20019u, &hKey) )
  {
    sub_1804EB948(hKey, (_DWORD *)(a2 + 16));
    RegCloseKey(hKey);
  }
  sub_1800546DC(a1, 0LL, L"HelpText", 2u, (_WORD *)(a2 + 148), 0x104u);
  return sub_1804ED310(a1, L"MenuText", a2 + 20, 64LL);
}
