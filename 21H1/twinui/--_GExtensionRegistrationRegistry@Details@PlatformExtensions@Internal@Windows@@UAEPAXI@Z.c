/*
 * XREFs of ??_GExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@UAEPAXI@Z @ 0x10214280
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry *__thiscall Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry::`scalar deleting destructor'(
        Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry *this,
        char a2)
{
  LSTATUS (__stdcall *v4)(HKEY); // [esp+10h] [ebp-14h] BYREF
  _DWORD v5[3]; // [esp+14h] [ebp-10h] BYREF
  int v6; // [esp+20h] [ebp-4h]

  v6 = 0;
  if ( *((_DWORD *)this + 1) )
  {
    v5[0] = *((_DWORD *)this + 1);
    v4 = RegCloseKey;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, v5);
  }
  v6 = -1;
  *(_DWORD *)this = &Windows::Internal::PlatformExtensions::Details::ExtensionRegistration::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
