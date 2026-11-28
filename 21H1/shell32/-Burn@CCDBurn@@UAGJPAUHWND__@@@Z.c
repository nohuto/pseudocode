/*
 * XREFs of ?Burn@CCDBurn@@UAGJPAUHWND__@@@Z @ 0x69A286C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InitNew@CCDBurn@@UAGJXZ @ 0x69A2A090 (-InitNew@CCDBurn@@UAGJXZ.c)
 *     ?_GetDefaultBurnVolumeName@CCDBurn@@CGJPAGI@Z @ 0x69A2FA72 (-_GetDefaultBurnVolumeName@CCDBurn@@CGJPAGI@Z.c)
 *     ?_WizardThreadProc@CCDBurn@@AAEJXZ @ 0x69A34C9E (-_WizardThreadProc@CCDBurn@@AAEJXZ.c)
 */

int __stdcall CCDBurn::Burn(CCDBurn *this, HWND a2)
{
  int result; // eax
  unsigned __int16 *v3; // [esp+0h] [ebp-4h]
  unsigned int savedregs; // [esp+4h] [ebp+0h]

  result = CCDBurn::InitNew((CCDBurn *)((char *)this + 8));
  if ( result >= 0 )
  {
    result = CCDBurn::_GetDefaultBurnVolumeName(v3, savedregs);
    if ( result >= 0 )
      return CCDBurn::_WizardThreadProc((CCDBurn *)((char *)this - 28));
  }
  return result;
}
