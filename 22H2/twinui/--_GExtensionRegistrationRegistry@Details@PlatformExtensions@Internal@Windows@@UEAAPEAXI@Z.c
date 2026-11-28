/*
 * XREFs of ??_GExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@UEAAPEAXI@Z @ 0x1801C9E50
 * Callers:
 *     ?GetAt@ExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Windows@@UEBAJ_KAEAV?$unique_ptr@VExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@U?$default_delete@VExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@@wistd@@@wistd@@@Z @ 0x1801CA3D0 (-GetAt@ExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Windows@@UEBA.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry *__fastcall Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry::`scalar deleting destructor'(
        Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry *this,
        char a2)
{
  HKEY v4; // rcx

  v4 = (HKEY)*((_QWORD *)this + 1);
  if ( v4 )
    RegCloseKey(v4);
  *(_QWORD *)this = &Windows::Internal::PlatformExtensions::Details::ExtensionRegistration::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
