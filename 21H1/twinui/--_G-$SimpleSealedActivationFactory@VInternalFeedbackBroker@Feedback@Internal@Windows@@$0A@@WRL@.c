/*
 * XREFs of ??_G?$SimpleSealedActivationFactory@VInternalFeedbackBroker@Feedback@Internal@Windows@@$0A@@WRL@Microsoft@@UAEPAXI@Z @ 0x10260D40
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

_DWORD *__thiscall Microsoft::WRL::SimpleSealedActivationFactory<Windows::Internal::Feedback::InternalFeedbackBroker,0>::`scalar deleting destructor'(
        _DWORD *this,
        char a2)
{
  this[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
