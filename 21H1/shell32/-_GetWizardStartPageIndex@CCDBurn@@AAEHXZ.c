/*
 * XREFs of ?_GetWizardStartPageIndex@CCDBurn@@AAEHXZ @ 0x69A30C23
 * Callers:
 *     ?_ShowWizard@CCDBurn@@AAEJXZ @ 0x69A33839 (-_ShowWizard@CCDBurn@@AAEJXZ.c)
 * Callees:
 *     ?_StagingAreaHasFiles@CCDBurn@@CGHPBG@Z @ 0x69A339BD (-_StagingAreaHasFiles@CCDBurn@@CGHPBG@Z.c)
 */

int __thiscall CCDBurn::_GetWizardStartPageIndex(IPropertyBag **this)
{
  const unsigned __int16 *v3; // [esp+0h] [ebp-8h]
  BOOL value; // [esp+4h] [ebp-4h] BYREF

  if ( PSPropertyBag_ReadBOOL(this[152], L"Erase", &value) >= 0 && value )
    return 5;
  else
    return CCDBurn::_StagingAreaHasFiles(v3) != 0 ? 0 : 12;
}
