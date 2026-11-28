/*
 * XREFs of ?_WizardThreadProc@CCDBurn@@AAEJXZ @ 0x69A34C9E
 * Callers:
 *     ?Burn@CCDBurn@@UAGJPAUHWND__@@@Z @ 0x69A286C0 (-Burn@CCDBurn@@UAGJPAUHWND__@@@Z.c)
 *     ?_WizardThreadWrapper@CCDBurn@@CGKPAX@Z @ 0x69A34D80 (-_WizardThreadWrapper@CCDBurn@@CGKPAX@Z.c)
 * Callees:
 *     _SHChangeNotifyRegisterThread@4 @ 0x69946CD0 (_SHChangeNotifyRegisterThread@4.c)
 *     ?SHProcessMessagesUntilEvent@@YGKPAUHWND__@@PAXK@Z @ 0x6995B288 (-SHProcessMessagesUntilEvent@@YGKPAUHWND__@@PAXK@Z.c)
 *     ?_IsBurningNow@CCDBurn@@CGHXZ @ 0x6996DC23 (-_IsBurningNow@CCDBurn@@CGHXZ.c)
 *     ?_EnterExclusiveBurning@CCDBurn@@AAEHXZ @ 0x6996DEB3 (-_EnterExclusiveBurning@CCDBurn@@AAEHXZ.c)
 *     ?_GetBurnHR@CCDBurn@@AAEJXZ @ 0x69A2F39D (-_GetBurnHR@CCDBurn@@AAEJXZ.c)
 *     ?_RegisterAutoplayCanceller@CCDBurn@@AAEXXZ @ 0x69A32B10 (-_RegisterAutoplayCanceller@CCDBurn@@AAEXXZ.c)
 *     ?_ShowWizard@CCDBurn@@AAEJXZ @ 0x69A33839 (-_ShowWizard@CCDBurn@@AAEJXZ.c)
 *     ?_UnregisterAutoplayCanceller@CCDBurn@@AAEXXZ @ 0x69A346ED (-_UnregisterAutoplayCanceller@CCDBurn@@AAEXXZ.c)
 */

int __thiscall CCDBurn::_WizardThreadProc(CCDBurn *this)
{
  int v2; // ebx
  int v3; // edi
  BOOL v5; // eax
  void *v7; // [esp+0h] [ebp-10h]
  unsigned int v8; // [esp+4h] [ebp-Ch]
  BOOL value; // [esp+Ch] [ebp-4h] BYREF

  v2 = -2147467259;
  v3 = 0;
  if ( CCDBurn::_IsBurningNow() )
    goto LABEL_11;
  SHChangeNotifyRegisterThread(SCNRT_ENABLE);
  if ( CCDBurn::_EnterExclusiveBurning(this) )
  {
    CCDBurn::_RegisterAutoplayCanceller(this);
    v2 = CCDBurn::_ShowWizard(this);
    if ( (CCDBurn::_GetBurnHR((IPropertyBag **)this) & 0x80000000) == 0
      && PSPropertyBag_ReadBOOL(*((IPropertyBag **)this + 152), L"Auto Close Wizard", &value) >= 0
      && value )
    {
      SHProcessMessagesUntilEvent(0, (void **)0xBB8, v7, v8);
    }
    CCDBurn::_UnregisterAutoplayCanceller(this);
    v3 = 1;
    ReleaseMutex(*((HANDLE *)this + 205));
  }
  SHChangeNotifyRegisterThread(SCNRT_DISABLE);
  if ( !v3 )
  {
LABEL_11:
    if ( PSPropertyBag_ReadBOOL(*((IPropertyBag **)this + 152), L"FailSilently", &value) >= 0 )
    {
      v5 = value;
    }
    else
    {
      v5 = 0;
      value = 0;
    }
    if ( !v5 )
      _ShellMessageBoxW(g_hinst, 0, (LPCWSTR)0x3122, (LPCWSTR)0x3110, 0x30u);
  }
  return v2;
}
