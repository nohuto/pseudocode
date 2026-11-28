/*
 * XREFs of ?GetCount@ExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Windows@@UBEJPAI@Z @ 0x10214920
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z @ 0x100B2F05 (-Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z.c)
 */

int __thiscall Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry::GetCount(
        HKEY *this,
        unsigned int *a2)
{
  void *v2; // eax
  unsigned int v4; // [esp+0h] [ebp-8h]
  DWORD cSubKeys; // [esp+4h] [ebp-4h] BYREF
  unsigned int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  *a2 = 0;
  if ( this[1] )
  {
    v2 = (void *)RegQueryInfoKeyW(this[1], 0, 0, 0, &cSubKeys, 0, 0, 0, 0, 0, 0, 0);
    if ( v2 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
               v2,
               v4,
               (const char *)cSubKeys,
               savedregs);
    *a2 = cSubKeys;
  }
  return 0;
}
