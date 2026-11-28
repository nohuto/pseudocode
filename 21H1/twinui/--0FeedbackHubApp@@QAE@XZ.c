/*
 * XREFs of ??0FeedbackHubApp@@QAE@XZ @ 0x10263A20
 * Callers:
 *     ??$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAV456@AAY00$$CBGAAV456@@Details@WRL@Microsoft@@YGJPAPAUIFeedbackHubApp@@$$QAW4FEEDBACK_HUB_APP@@AAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@2AAY00$$CBG2@Z @ 0x10263650 (--$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AAV-$NativeString@V-.c)
 *     ??$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AAY00$$CBGAAY00$$CBGAAY00$$CBGAAPBG@Details@WRL@Microsoft@@YGJPAPAUIFeedbackHubApp@@$$QAW4FEEDBACK_HUB_APP@@AAY00$$CBG22AAPBG@Z @ 0x102636CB (--$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AAY00$$CBGAAY00$$CBG.c)
 *     ??$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@PBGPBGPBGPBG@Details@WRL@Microsoft@@YGJPAPAUIFeedbackHubApp@@$$QAW4FEEDBACK_HUB_APP@@$$QAPBG222@Z @ 0x10265A7F (--$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@PBGPBGPBGPBG@Details.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

FeedbackHubApp *__thiscall FeedbackHubApp::FeedbackHubApp(FeedbackHubApp *this)
{
  int v2; // ecx

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 2) = 1;
  *(_DWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFeedbackHubApp>::`vftable';
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  *(_DWORD *)this = &FeedbackHubApp::`vftable';
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  return this;
}
