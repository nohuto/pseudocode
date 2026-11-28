/*
 * XREFs of ?PopulateShellitemParsingNameRootType@PiiSafeShellitemParsingNameProperties@@AAE?AW4ShellitemParsingNameRootType@@XZ @ 0x6990BF8A
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AAEXPAUIShellItem@@@Z @ 0x6990BB29 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AAEXPAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

char __thiscall PiiSafeShellitemParsingNameProperties::PopulateShellitemParsingNameRootType(int this)
{
  char v2; // bl

  v2 = 1;
  if ( *(_DWORD *)(this + 68) == 11
    && StrStrIW(*(PCWSTR *)(this + 56), L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}")
    && StrStrIW(*(PCWSTR *)(this + 56), L"MTP Volume -") )
  {
    return 101;
  }
  return v2;
}
