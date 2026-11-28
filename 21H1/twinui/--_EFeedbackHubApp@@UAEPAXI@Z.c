/*
 * XREFs of ??_EFeedbackHubApp@@UAEPAXI@Z @ 0x10263D00
 * Callers:
 *     <none>
 * Callees:
 *     ??1FeedbackHubApp@@UAE@XZ @ 0x10263BB5 (--1FeedbackHubApp@@UAE@XZ.c)
 */

HSTRING *__thiscall FeedbackHubApp::`vector deleting destructor'(HSTRING *this, char a2)
{
  FeedbackHubApp::~FeedbackHubApp(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
