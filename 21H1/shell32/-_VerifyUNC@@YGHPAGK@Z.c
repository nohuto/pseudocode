/*
 * XREFs of ?_VerifyUNC@@YGHPAGK@Z @ 0x69CCBE0A
 * Callers:
 *     ?GetItemPath@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAGK@Z @ 0x69CCAEED (-GetItemPath@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAGK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall _VerifyUNC(WCHAR *this)
{
  BOOL result; // eax
  DWORD nLength; // [esp+4h] [ebp-10h] BYREF
  WCHAR RootPathName; // [esp+8h] [ebp-Ch] BYREF
  wchar_t v5[3]; // [esp+Ah] [ebp-Ah] BYREF

  nLength = 260;
  result = 1;
  if ( !PathIsUNCW(this) )
  {
    if ( this[1] != 58 )
      return 0;
    RootPathName = *this;
    wcscpy(v5, L":");
    if ( GetDriveTypeW(&RootPathName) != 4 || WNetGetConnectionW(&RootPathName, this, &nLength) )
      return 0;
  }
  return result;
}
