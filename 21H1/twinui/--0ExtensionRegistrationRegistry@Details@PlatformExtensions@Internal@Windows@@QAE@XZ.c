/*
 * XREFs of ??0ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@QAE@XZ @ 0x10214172
 * Callers:
 *     ?GetAt@ExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Windows@@UBEJIAAV?$unique_ptr@VExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@U?$default_delete@VExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@@wistd@@@wistd@@@Z @ 0x10214800 (-GetAt@ExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Windows@@UBEJ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry *__thiscall Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry::ExtensionRegistrationRegistry(
        Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry *this)
{
  size_t v3; // [esp-4h] [ebp-20h]

  *(_DWORD *)this = &Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry::`vftable';
  *((_DWORD *)this + 1) = 0;
  LODWORD(v3) = 254;
  *((_WORD *)this + 8) = 0;
  *((_BYTE *)this + 8) = 0;
  *((_DWORD *)this + 3) = 0;
  memset((char *)this + 18, 0, v3);
  return this;
}
