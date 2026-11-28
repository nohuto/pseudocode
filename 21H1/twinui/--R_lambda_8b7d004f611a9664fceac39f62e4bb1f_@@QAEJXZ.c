/*
 * XREFs of ??R_lambda_8b7d004f611a9664fceac39f62e4bb1f_@@QAEJXZ @ 0x1014B250
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_8b7d004f611a9664fceac39f62e4bb1f_@@@ComTaskPool@Internal@Windows@@UAGXXZ @ 0x1014B2F0 (-Run@-$CTaskWrapper@V_lambda_8b7d004f611a9664fceac39f62e4bb1f_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QAE@XZ @ 0x101E61D2 (--1ActivityThreadWatcher@wil@@QAE@XZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE?AVActivityThreadWatcher@2@XZ @ 0x101E6B0D (-ContinueOnCurrentThread@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0E.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1038F2F3 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?ExecuteActionForClick@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AAEJPAUHSTRING__@@0@Z @ 0x1038FC9C (-ExecuteActionForClick@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@.c)
 */

void *__thiscall _lambda_8b7d004f611a9664fceac39f62e4bb1f_::operator()(int this)
{
  Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback *v2; // ecx
  void *v3; // eax
  int v4; // ecx
  void *v5; // esi
  unsigned int v7; // [esp+0h] [ebp-2Ch]
  const char *v8; // [esp+4h] [ebp-28h]
  int v9[9]; // [esp+8h] [ebp-24h] BYREF
  int retaddr; // [esp+30h] [ebp+4h]

  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)(this + 20),
    (wil::details::StoredCallContextInfo *)v9);
  v3 = (void *)Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback::ExecuteActionForClick(
                 v2,
                 *(HSTRING *)(this + 8),
                 *(HSTRING *)this);
  v5 = v3;
  if ( (int)v3 >= 0 )
  {
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v4);
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      109,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
      v3,
      v7,
      v8,
      v9[0]);
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v9);
  return v5;
}
