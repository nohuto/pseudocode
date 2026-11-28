/*
 * XREFs of ?_IsMenuHandlerOptIn@@YG_NPBG@Z @ 0x69CB3618
 * Callers:
 *     ?_AddItemsFromKey@@YGXPAU_DCA@@PAUHKEY__@@PBG2W4DCAADDFLAGS@@QAHQBQBGI@Z @ 0x69958307 (-_AddItemsFromKey@@YGXPAU_DCA@@PAUHKEY__@@PBG2W4DCAADDFLAGS@@QAHQBQBGI@Z.c)
 * Callees:
 *     ?SHRegValueExists@@YGHPAUHKEY__@@PBGPAK@Z @ 0x6992B9A5 (-SHRegValueExists@@YGHPAUHKEY__@@PBGPAK@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

bool __usercall _IsMenuHandlerOptIn@<al>(int a1@<ecx>, va_list a2@<edi>)
{
  bool v2; // bl
  const unsigned __int16 *v4; // [esp+0h] [ebp-70h]
  HKEY phkResult; // [esp+4h] [ebp-6Ch] BYREF
  WCHAR SubKey[50]; // [esp+8h] [ebp-68h] BYREF

  v2 = 0;
  if ( StringCchPrintfW(a2, SubKey, 49, L"CLSID\\%s", a1) >= 0
    && !RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, &phkResult) )
  {
    v2 = SHRegValueExists(L"ContextMenuOptIn", phkResult, 0, v4, (unsigned int *)phkResult);
    RegCloseKey(phkResult);
  }
  return v2;
}
