/*
 * XREFs of ?_SwitchToResting@CMetadataElement@@AAEJXZ @ 0x698BCC09
 * Callers:
 *     ?InitializeForDisplay@CMetadataElement@@QAEJPAUIPropertyDescription@@W4CONTROLTYPE@1@ABU_GUID@@_N@Z @ 0x698BCA16 (-InitializeForDisplay@CMetadataElement@@QAEJPAUIPropertyDescription@@W4CONTROLTYPE@1@ABU_GUID@@_.c)
 *     ?SwitchToState@CMetadataElement@@QAEJW4CONTROLSTATE@1@PAUHWND__@@@Z @ 0x69BEA1CE (-SwitchToState@CMetadataElement@@QAEJW4CONTROLSTATE@1@PAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CMetadataElement::_SwitchToResting(CMetadataElement *this)
{
  int result; // eax
  DirectUI::Element *v3; // ecx

  result = 0;
  if ( !*((_BYTE *)this + 181) && !*((_DWORD *)this + 43) )
  {
    v3 = (DirectUI::Element *)*((_DWORD *)this + 42);
    if ( v3 )
    {
      *((_DWORD *)this + 42) = 0;
      DirectUI::Element::Destroy(v3, 1);
    }
    return CMetadataElement::_AddRestingControl(this);
  }
  return result;
}
