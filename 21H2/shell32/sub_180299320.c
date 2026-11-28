/*
 * XREFs of sub_180299320 @ 0x180299320
 * Callers:
 *     sub_1800FCF70 @ 0x1800FCF70 (sub_1800FCF70.c)
 *     sub_1804BA494 @ 0x1804BA494 (sub_1804BA494.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18023D14C @ 0x18023D14C (sub_18023D14C.c)
 *     sub_180461B28 @ 0x180461B28 (sub_180461B28.c)
 */

HRESULT __fastcall sub_180299320(__int64 a1)
{
  HRESULT result; // eax
  WCHAR pszSource[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( (unsigned int)sub_18023D14C((PCWSTR)(a1 + 52), (__int64)L"InfoTip", pszSource) )
  {
    result = SHLoadIndirectString(pszSource, pszSource, 0x104u, 0LL);
  }
  else
  {
    pszSource[0] = 0;
    result = -2147467259;
  }
  if ( result >= 0 )
    return sub_180461B28(a1, 0LL, L"_CommentFromDesktopINI", pszSource, 0);
  return result;
}
