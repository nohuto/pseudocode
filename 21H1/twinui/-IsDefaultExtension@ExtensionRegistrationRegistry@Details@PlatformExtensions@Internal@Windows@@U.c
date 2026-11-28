/*
 * XREFs of ?IsDefaultExtension@ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@UBE_NXZ @ 0x10214D20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __thiscall Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry::IsDefaultExtension(
        Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry *this)
{
  return *((_WORD *)this + 8) == 0;
}
