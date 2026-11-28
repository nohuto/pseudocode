/*
 * XREFs of ?_EraseSpecificDrive@CCDBurn@@AAEJH@Z @ 0x69A2EE1D
 * Callers:
 *     ?CDBurn_Erase@@YGJH@Z @ 0x69A28782 (-CDBurn_Erase@@YGJH@Z.c)
 * Callees:
 *     ?DriveSupportsBurning@CCDBurn@@UAGJH@Z @ 0x69A297A0 (-DriveSupportsBurning@CCDBurn@@UAGJH@Z.c)
 *     ?InitNew@CCDBurn@@UAGJXZ @ 0x69A2A090 (-InitNew@CCDBurn@@UAGJXZ.c)
 *     ?_ShowWizardOnSeparateThread@CCDBurn@@AAEJXZ @ 0x69A3398E (-_ShowWizardOnSeparateThread@CCDBurn@@AAEJXZ.c)
 */

int __thiscall CCDBurn::_EraseSpecificDrive(CCDBurn *this, int a2)
{
  int result; // eax
  const struct _GUID *v4; // ecx

  result = CCDBurn::DriveSupportsBurning(this, (CCDBurn *)((char *)this + 40), a2);
  if ( result >= 0 )
  {
    result = CCDBurn::InitNew(v4, (IUnknown **)this + 9);
    if ( result >= 0 )
    {
      PSPropertyBag_WriteBOOL(*((IPropertyBag **)this + 152), L"Erase", 1);
      PSPropertyBag_WriteBOOL(*((IPropertyBag **)this + 152), L"FailSilently", 0);
      return CCDBurn::_ShowWizardOnSeparateThread(this);
    }
  }
  return result;
}
