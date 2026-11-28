/*
 * XREFs of ?GetAppId@FeedbackHubApp@@UEAAJPEAPEAG@Z @ 0x180238B20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FeedbackHubApp::GetAppId(FeedbackHubApp *this, unsigned __int16 **a2)
{
  return FeedbackHubApp::HStringToCoTaskMemString(this, (FeedbackHubApp *)((char *)this + 32), a2);
}
