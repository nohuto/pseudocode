/*
 * XREFs of ?_IsDefaultRecorder@CCDBurn@@CGHPBG@Z @ 0x69A31708
 * Callers:
 *     ?_FillExtensionDPA@CCDBurn@@AAEJPAPAU_PSP@@IPAI@Z @ 0x69A2F22A (-_FillExtensionDPA@CCDBurn@@AAEJPAPAU_PSP@@IPAI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetDefaultBurnVolumeName@CCDBurn@@CGJPAGI@Z @ 0x69A2FA72 (-_GetDefaultBurnVolumeName@CCDBurn@@CGJPAGI@Z.c)
 */

BOOL __thiscall CCDBurn::_IsDefaultRecorder(const WCHAR *this)
{
  int v2; // esi
  WCHAR String1[260]; // [esp+8h] [ebp-20Ch] BYREF

  v2 = 0;
  if ( (CCDBurn::_GetDefaultBurnVolumeName(String1) & 0x80000000) == 0 )
    return CompareStringOrdinal(String1, -1, this, -1, 1) == 2;
  return v2;
}
