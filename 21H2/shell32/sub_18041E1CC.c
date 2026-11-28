/*
 * XREFs of sub_18041E1CC @ 0x18041E1CC
 * Callers:
 *     sub_18041D550 @ 0x18041D550 (sub_18041D550.c)
 *     sub_18041EE90 @ 0x18041EE90 (sub_18041EE90.c)
 *     sub_18041FA80 @ 0x18041FA80 (sub_18041FA80.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_18041E1CC(PCWSTR pszMore, char **a2)
{
  HRESULT result; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  __int64 v8; // [rsp+20h] [rbp-238h]
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  *a2 = 0LL;
  result = SHGetFolderPathEx_0(&rfid, 0x4000LL, 0LL, pszPath, 260);
  if ( result >= 0 )
  {
    result = PathCchAppend(pszPath, 0x104uLL, L"Temp");
    if ( result >= 0 )
    {
      result = PathCchAppend(pszPath, 0x104uLL, pszMore);
      if ( result >= 0 )
      {
        v7 = -1LL;
        do
          ++v7;
        while ( pszPath[v7] );
        return sub_180086AE0(v6, v5, pszPath, v7, v8, a2);
      }
    }
  }
  return result;
}
