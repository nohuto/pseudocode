/*
 * XREFs of sub_18028B4F0 @ 0x18028B4F0
 * Callers:
 *     sub_18028BD60 @ 0x18028BD60 (sub_18028BD60.c)
 *     SHELL32_266 @ 0x18028BF90 (SHELL32_266.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800EF5DC @ 0x1800EF5DC (sub_1800EF5DC.c)
 */

__int64 __fastcall sub_18028B4F0(PCWSTR pszStart, PCWSTR pszUrl, __int64 a3, char a4, LPWSTR pszPath)
{
  __int64 v9; // rdx

  if ( (a4 & 1) == 0 && a3
    || UrlIsW(pszUrl, URLIS_URL)
    || (a4 & 0x20) != 0 && a3 && pszStart && !StrChrW_0(pszStart, 0x5Cu) && !StrChrW_0(pszStart, 0x3Au) )
  {
    return 0LL;
  }
  sub_180092E30(pszPath, 260LL, (__int64)pszUrl);
  sub_1800EF5DC(pszPath, v9, 0LL, 1);
  PathRemoveFileSpecW(pszPath);
  return 1LL;
}
