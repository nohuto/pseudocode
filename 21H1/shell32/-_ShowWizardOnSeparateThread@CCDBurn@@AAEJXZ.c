/*
 * XREFs of ?_ShowWizardOnSeparateThread@CCDBurn@@AAEJXZ @ 0x69A3398E
 * Callers:
 *     ?_EraseSpecificDrive@CCDBurn@@AAEJH@Z @ 0x69A2EE1D (-_EraseSpecificDrive@CCDBurn@@AAEJH@Z.c)
 *     ?_PrepWiz@CCDBurn@@AAEJPAU_CMINVOKECOMMANDINFO@@HH@Z @ 0x69A323EE (-_PrepWiz@CCDBurn@@AAEJPAU_CMINVOKECOMMANDINFO@@HH@Z.c)
 * Callees:
 *     ?Release@CCDBurn@@UAGKXZ @ 0x6996DD20 (-Release@CCDBurn@@UAGKXZ.c)
 */

int __thiscall CCDBurn::_ShowWizardOnSeparateThread(CCDBurn *this)
{
  int v2; // esi

  v2 = 0;
  _InterlockedIncrement((volatile signed __int32 *)this + 16);
  if ( !SHCreateThread(CCDBurn::_WizardThreadWrapper, this, 8u, 0) )
  {
    CCDBurn::Release(this);
    return -2147467259;
  }
  return v2;
}
