/*
 * XREFs of _lambda_80b1b4b19dbfb75da4e5beac2a4081f1_::operator() @ 0x1014A69F
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_80b1b4b19dbfb75da4e5beac2a4081f1___::DoInvoke @ 0x1014A930 (CSafeElementProxy--InvokeHelper__lambda_80b1b4b19dbfb75da4e5beac2a4081f1___--DoInvoke.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YGPAXK@Z @ 0x101BCA76 (-HAllocAndZero@DirectUI@@YGPAXK@Z.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 *     ??$GetElement@VElement@DirectUI@@@CSafeElementProxy@@QAEJPAPAVElement@DirectUI@@@Z @ 0x1035EB5E (--$GetElement@VElement@DirectUI@@@CSafeElementProxy@@QAEJPAPAVElement@DirectUI@@@Z.c)
 */

struct DirectUI::Event *__thiscall lambda_80b1b4b19dbfb75da4e5beac2a4081f1_::operator()(_DWORD *this, int a2)
{
  struct DirectUI::Event *result; // eax
  DirectUI *v4; // [esp+0h] [ebp-8h]
  DirectUI::Element *v5; // [esp+4h] [ebp-4h] BYREF

  result = (struct DirectUI::Event *)CSafeElementProxy::GetElement<DirectUI::Element>(&v5);
  if ( (int)result >= 0 )
  {
    result = (struct DirectUI::Event *)DirectUI::HAllocAndZero(v4, (unsigned int)v5);
    if ( result )
    {
      *((_DWORD *)result + 1) = 0;
      *((_DWORD *)result + 1) = SharableItemSelectionChangeEvent::SelectionChange;
      *((_DWORD *)result + 5) = *this;
      DirectUI::Element::_PostEvent(v5, result, 33784);
      result = (struct DirectUI::Event *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        return (struct DirectUI::Event *)WPP_SF_(
                                           *((_DWORD *)WPP_GLOBAL_Control + 24),
                                           *((_DWORD *)WPP_GLOBAL_Control + 25));
      }
    }
  }
  return result;
}
