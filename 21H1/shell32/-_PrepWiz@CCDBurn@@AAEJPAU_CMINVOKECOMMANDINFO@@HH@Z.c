/*
 * XREFs of ?_PrepWiz@CCDBurn@@AAEJPAU_CMINVOKECOMMANDINFO@@HH@Z @ 0x69A323EE
 * Callers:
 *     ?InvokeCommand@CCDBurn@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69A2A2E0 (-InvokeCommand@CCDBurn@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?_ShowWizardOnSeparateThread@CCDBurn@@AAEJXZ @ 0x69A3398E (-_ShowWizardOnSeparateThread@CCDBurn@@AAEJXZ.c)
 */

int __thiscall CCDBurn::_PrepWiz(IPropertyBag **this, struct _CMINVOKECOMMANDINFO *a2, int a3, int a4)
{
  if ( CCDBurn::s_hwndWiz )
  {
    SetForegroundWindow(CCDBurn::s_hwndWiz);
    return 0;
  }
  else
  {
    PSPropertyBag_WriteBOOL(this[152], L"Erase", 0);
    PSPropertyBag_WriteBOOL(this[152], L"FailSilently", 0);
    return CCDBurn::_ShowWizardOnSeparateThread((CCDBurn *)this);
  }
}
