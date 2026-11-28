/*
 * XREFs of ?CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@AAEEPBG_N@Z @ 0x6990C4CC
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AAEXPAUIShellItem@@@Z @ 0x6990BB29 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AAEXPAUIShellItem@@@Z.c)
 *     ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AAE?AW4ShellitemParsingNameRootLoc@@ABV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@AAE@Z @ 0x6990C50D (-FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AAE-AW4ShellitemParsingNameRootLoc.c)
 * Callees:
 *     <none>
 */

char __thiscall PiiSafeShellitemParsingNameProperties::CalculatePathDepth(
        PiiSafeShellitemParsingNameProperties *this,
        LPCWSTR pszPath,
        bool a3)
{
  LPWSTR NextComponentW; // eax
  char v4; // bl

  NextComponentW = PathSkipRootW(pszPath);
  v4 = 0;
  if ( NextComponentW )
  {
    do
    {
      if ( !*NextComponentW )
        break;
      NextComponentW = PathFindNextComponentW(NextComponentW);
      ++v4;
    }
    while ( NextComponentW );
    if ( v4 && a3 )
      --v4;
  }
  return v4;
}
