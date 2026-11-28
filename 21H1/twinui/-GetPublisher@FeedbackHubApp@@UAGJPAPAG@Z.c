/*
 * XREFs of ?GetPublisher@FeedbackHubApp@@UAGJPAPAG@Z @ 0x10264580
 * Callers:
 *     <none>
 * Callees:
 *     ?HStringToCoTaskMemString@FeedbackHubApp@@AAEJAAVHString@Wrappers@WRL@Microsoft@@PAPAG@Z @ 0x102648C9 (-HStringToCoTaskMemString@FeedbackHubApp@@AAEJAAVHString@Wrappers@WRL@Microsoft@@PAPAG@Z.c)
 */

int __thiscall FeedbackHubApp::GetPublisher(FeedbackHubApp *ecx0, FeedbackHubApp *this, unsigned __int16 **a3)
{
  return FeedbackHubApp::HStringToCoTaskMemString(ecx0, (FeedbackHubApp *)((char *)this + 32), a3);
}
