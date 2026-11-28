/*
 * XREFs of ??_EInternalFeedbackBroker@Feedback@Internal@Windows@@UAEPAXI@Z @ 0x10260EB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1InternalFeedbackBroker@Feedback@Internal@Windows@@UAE@XZ @ 0x10260B71 (--1InternalFeedbackBroker@Feedback@Internal@Windows@@UAE@XZ.c)
 */

Windows::Internal::Feedback::InternalFeedbackBroker *__thiscall Windows::Internal::Feedback::InternalFeedbackBroker::`vector deleting destructor'(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        char a2)
{
  Windows::Internal::Feedback::InternalFeedbackBroker::~InternalFeedbackBroker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
