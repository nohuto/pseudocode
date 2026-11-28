/*
 * XREFs of ??_GInternalFeedbackItem@Feedback@Internal@Windows@@UAEPAXI@Z @ 0x10260EE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1InternalFeedbackItem@Feedback@Internal@Windows@@UAE@XZ @ 0x10260C00 (--1InternalFeedbackItem@Feedback@Internal@Windows@@UAE@XZ.c)
 */

HSTRING *__thiscall Windows::Internal::Feedback::InternalFeedbackItem::`scalar deleting destructor'(
        HSTRING *this,
        char a2)
{
  Windows::Internal::Feedback::InternalFeedbackItem::~InternalFeedbackItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
