/*
 * XREFs of ?_GetBurnHR@CCDBurn@@AAEJXZ @ 0x69A2F39D
 * Callers:
 *     ?_DoneDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z @ 0x69A2DE2D (-_DoneDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z.c)
 *     ?_WizardThreadProc@CCDBurn@@AAEJXZ @ 0x69A34C9E (-_WizardThreadProc@CCDBurn@@AAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

DWORD __thiscall CCDBurn::_GetBurnHR(IPropertyBag **this)
{
  int v1; // esi
  DWORD value; // [esp+4h] [ebp-8h] BYREF

  v1 = -2147467259;
  if ( PSPropertyBag_ReadDWORD(this[152], L"HR", &value) >= 0 )
    return value;
  return v1;
}
