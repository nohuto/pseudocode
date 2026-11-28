/*
 * XREFs of _lambda_6f40b1fafbce9392e76e30b1ca8d2a1c_::operator() @ 0x1014A632
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_6f40b1fafbce9392e76e30b1ca8d2a1c___::DoInvoke @ 0x1014A910 (CSafeElementProxy--InvokeHelper__lambda_6f40b1fafbce9392e76e30b1ca8d2a1c___--DoInvoke.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YGPAXK@Z @ 0x101BCA76 (-HAllocAndZero@DirectUI@@YGPAXK@Z.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 *     ??$GetElement@VElement@DirectUI@@@CSafeElementProxy@@QAEJPAPAVElement@DirectUI@@@Z @ 0x1035EB5E (--$GetElement@VElement@DirectUI@@@CSafeElementProxy@@QAEJPAPAVElement@DirectUI@@@Z.c)
 */

struct DirectUI::Event *__thiscall lambda_6f40b1fafbce9392e76e30b1ca8d2a1c_::operator()(DirectUI *this, int a2)
{
  struct DirectUI::Event *result; // eax
  DirectUI::Element *v3; // [esp+0h] [ebp-4h] BYREF
  unsigned int savedregs; // [esp+4h] [ebp+0h]

  v3 = this;
  result = (struct DirectUI::Event *)CSafeElementProxy::GetElement<DirectUI::Element>(&v3);
  if ( (int)result >= 0 )
  {
    result = (struct DirectUI::Event *)DirectUI::HAllocAndZero(v3, savedregs);
    if ( result )
    {
      *((_DWORD *)result + 1) = 0;
      *((_DWORD *)result + 1) = SharingUIRefreshEvent::FetchCompleted;
      DirectUI::Element::_PostEvent(v3, result, 33784);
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
