/*
 * XREFs of sub_180278E40 @ 0x180278E40
 * Callers:
 *     sub_180278B74 @ 0x180278B74 (sub_180278B74.c)
 * Callees:
 *     sub_18008AEDC @ 0x18008AEDC (sub_18008AEDC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180250464 @ 0x180250464 (sub_180250464.c)
 *     SHSetLocalizedName @ 0x1802519E0 (SHSetLocalizedName.c)
 */

__int64 __fastcall sub_180278E40(__int64 a1, const WCHAR *a2, void *a3, ITEMIDLIST *a4, __int64 a5, int idsRes)
{
  int v6; // ebx
  LPVOID pv[2]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-228h] BYREF

  v6 = sub_180250464(a4, a2, a3, (ITEMIDLIST *)pv, 16);
  if ( v6 >= 0 )
  {
    v6 = sub_18008AEDC((ITEMIDLIST *)pv[0], 0x8000u, pszPath, 0x104u, 0LL);
    if ( v6 >= 0 )
      SHSetLocalizedName(pszPath, L"shell32.dll", idsRes);
    CoTaskMemFree(pv[0]);
  }
  return (unsigned int)v6;
}
