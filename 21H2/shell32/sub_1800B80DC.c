/*
 * XREFs of sub_1800B80DC @ 0x1800B80DC
 * Callers:
 *     sub_1800B47E4 @ 0x1800B47E4 (sub_1800B47E4.c)
 *     sub_1800B7D24 @ 0x1800B7D24 (sub_1800B7D24.c)
 *     sub_1805049C0 @ 0x1805049C0 (sub_1805049C0.c)
 * Callees:
 *     sub_1800C8418 @ 0x1800C8418 (sub_1800C8418.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_1800B80DC(__int64 a1)
{
  WCHAR *v1; // rbx
  HRESULT result; // eax
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = (WCHAR *)(a1 + 472);
  result = 0;
  if ( !*(_WORD *)(a1 + 472) )
  {
    result = sub_1800C8418(pszPath);
    if ( result < 0
      || (result = PathCchAppend(pszPath, 0x104uLL, L"CachedFiles"), result < 0)
      || (result = PathCchCanonicalize(v1, 0x104uLL, pszPath), result < 0) )
    {
      *v1 = 0;
    }
  }
  return result;
}
