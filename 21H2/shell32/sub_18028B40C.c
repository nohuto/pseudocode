/*
 * XREFs of sub_18028B40C @ 0x18028B40C
 * Callers:
 *     sub_18028BD60 @ 0x18028BD60 (sub_18028BD60.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18028B334 @ 0x18028B334 (sub_18028B334.c)
 */

__int64 __fastcall sub_18028B40C(const WCHAR *a1, __int64 a2, LPWSTR *a3, LPWSTR *a4)
{
  LPWSTR ArgsW; // rax
  const WCHAR *v7; // rbx
  HRESULT v8; // edi
  WCHAR pszPath[264]; // [rsp+20h] [rbp-248h] BYREF

  *a3 = 0LL;
  *a4 = 0LL;
  if ( (unsigned int)sub_18028B334(a1, a2, pszPath) )
  {
    ArgsW = PathGetArgsW(pszPath);
    v7 = ArgsW;
    if ( ArgsW && *ArgsW )
      *(ArgsW - 1) = 0;
  }
  else
  {
    v7 = 0LL;
  }
  PathUnquoteSpacesW(pszPath);
  v8 = SHStrDupW(pszPath, a3);
  if ( v8 >= 0 )
  {
    if ( v7 )
    {
      v8 = SHStrDupW(v7, a4);
      if ( v8 < 0 )
      {
        CoTaskMemFree(*a3);
        *a3 = 0LL;
      }
    }
  }
  return (unsigned int)v8;
}
