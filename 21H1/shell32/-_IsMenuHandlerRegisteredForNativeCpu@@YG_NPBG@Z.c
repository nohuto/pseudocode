/*
 * XREFs of ?_IsMenuHandlerRegisteredForNativeCpu@@YG_NPBG@Z @ 0x69CB368A
 * Callers:
 *     ?_AddItemsFromKey@@YGXPAU_DCA@@PAUHKEY__@@PBG2W4DCAADDFLAGS@@QAHQBQBGI@Z @ 0x69958307 (-_AddItemsFromKey@@YGXPAU_DCA@@PAUHKEY__@@PBG2W4DCAADDFLAGS@@QAHQBQBGI@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char __usercall _IsMenuHandlerRegisteredForNativeCpu@<al>(int a1@<ecx>, va_list a2@<edi>)
{
  char v2; // bl
  HKEY phkResult; // [esp+4h] [ebp-6Ch] BYREF
  WCHAR SubKey[50]; // [esp+8h] [ebp-68h] BYREF

  v2 = 0;
  if ( StringCchPrintfW(a2, SubKey, 49, L"CLSID\\%s", a1) >= 0
    && !RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x101u, &phkResult) )
  {
    v2 = 1;
    RegCloseKey(phkResult);
  }
  return v2;
}
