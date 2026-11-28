/*
 * XREFs of sub_1800B4390 @ 0x1800B4390
 * Callers:
 *     sub_1800B47E4 @ 0x1800B47E4 (sub_1800B47E4.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_1800B4390(__int64 a1, unsigned int a2, int a3, int a4, PWSTR pszPath)
{
  HRESULT result; // eax
  int v9; // [rsp+20h] [rbp-C8h]
  int v10; // [rsp+28h] [rbp-C0h]
  WCHAR pszMore[64]; // [rsp+30h] [rbp-B8h] BYREF

  result = sub_180092E30(pszPath, 260LL, a1);
  if ( result >= 0 )
  {
    v10 = a4;
    v9 = a3;
    result = sub_180093F10((char *)pszMore, 64LL, (const char *)L"CachedImage_%d_%d_POS%u", a2, v9, v10);
    if ( result >= 0 )
    {
      result = PathCchAppend(pszPath, 0x104uLL, pszMore);
      if ( result >= 0 )
        return PathCchAddExtension(pszPath, 0x104uLL, L".jpg");
    }
  }
  return result;
}
