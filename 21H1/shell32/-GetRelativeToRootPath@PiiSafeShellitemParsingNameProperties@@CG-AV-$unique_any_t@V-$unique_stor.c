/*
 * XREFs of ?GetRelativeToRootPath@PiiSafeShellitemParsingNameProperties@@CG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@ABV23@KK@Z @ 0x6990C328
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AAEXPAUIShellItem@@@Z @ 0x6990BB29 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AAEXPAUIShellItem@@@Z.c)
 * Callees:
 *     details::safemake_cotaskmem_string_nothrow @ 0x6990C4B3 (details--safemake_cotaskmem_string_nothrow.c)
 */

int __fastcall PiiSafeShellitemParsingNameProperties::GetRelativeToRootPath(
        int a1,
        _DWORD *a2,
        int a3,
        unsigned int a4)
{
  int v5; // edx
  unsigned int v6; // edi
  int v7; // esi

  v5 = 0;
  v6 = 0;
  v7 = a3 - 1;
  if ( a3 != 1 )
  {
    do
    {
      if ( v6 >= a4 )
        break;
      if ( *(_WORD *)(*a2 + 2 * v7) == 92 && v7 != a3 - 1 )
      {
        ++v6;
        v5 = *a2 + 2 * v7;
      }
      --v7;
    }
    while ( v7 );
  }
  details::safemake_cotaskmem_string_nothrow(a1, v5);
  return a1;
}
