/*
 * XREFs of ??1FeedbackHubApp@@UAE@XZ @ 0x10263BB5
 * Callers:
 *     ??_EFeedbackHubApp@@UAEPAXI@Z @ 0x10263D00 (--_EFeedbackHubApp@@UAEPAXI@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall FeedbackHubApp::~FeedbackHubApp(HSTRING *this)
{
  WindowsDeleteString(this[8]);
  this[8] = 0;
  WindowsDeleteString(this[7]);
  this[7] = 0;
  WindowsDeleteString(this[6]);
  this[6] = 0;
  WindowsDeleteString(this[5]);
  this[5] = 0;
  WindowsDeleteString(this[4]);
  this[4] = 0;
  this[2] = (HSTRING)-1073741823;
}
