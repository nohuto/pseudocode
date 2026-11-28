/*
 * XREFs of ?GetShellitemNameType@PiiSafeShellitemParsingName@@CG?AW4ShellItemParsingNameType@@PBG@Z @ 0x69962EA8
 * Callers:
 *     ?EnsurePiiSafe@PiiSafeShellitemParsingName@@ABEXXZ @ 0x69962DAD (-EnsurePiiSafe@PiiSafeShellitemParsingName@@ABEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall PiiSafeShellitemParsingName::GetShellitemNameType(int this)
{
  size_t v3; // [esp-4h] [ebp-2Ch]
  wchar_t String2[12]; // [esp+Ch] [ebp-1Ch] BYREF

  LODWORD(v3) = 10;
  wcscpy(String2, L"search-ms:");
  if ( !_wcsncmp((const wchar_t *)this, String2, v3) )
    return 102;
  if ( PathIsURLW((LPCWSTR)this) )
    return 100;
  if ( !PathIsUNCW((LPCWSTR)this) )
  {
    if ( *(_WORD *)this == 58 && *(_WORD *)(this + 2) == 58 && *(_WORD *)(this + 4) == 123 )
      return 11;
    else
      return 10;
  }
  return 101;
}
