/*
 * XREFs of _lambda_fb339bfe6bca9fcaaea7029bf579f94b_::operator() @ 0x10248910
 * Callers:
 *     wistd::__function::__func__lambda_fb339bfe6bca9fcaaea7029bf579f94b__void___stdcall(void)_::operator() @ 0x102489A0 (wistd--__function--__func__lambda_fb339bfe6bca9fcaaea7029bf579f94b__void___stdcall(void)_--opera.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostExperienceManager@Experience@Shell@Internal@Windows@@UIExperienceManagerPriorityManipulator@5678@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x100AB3C1 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostExper.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@UIImmersiveRawInputKeyboardNotification@@UISoftLandingExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1011F180 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIImmersiveRawInpu.c)
 *     ?PostTargetedMessage@CSoftLandingExperienceManager@@CGJPAXW4TargetedMessageKind@1@G@Z @ 0x10123E5E (-PostTargetedMessage@CSoftLandingExperienceManager@@CGJPAXW4TargetedMessageKind@1@G@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void __thiscall lambda_fb339bfe6bca9fcaaea7029bf579f94b_::operator()(volatile signed __int32 **this)
{
  volatile signed __int32 *v1; // esi
  void *v2; // eax
  unsigned int v3; // [esp+0h] [ebp-20h]
  const char *v4; // [esp+4h] [ebp-1Ch]
  int v5; // [esp+8h] [ebp-18h]
  volatile signed __int32 *v6; // [esp+10h] [ebp-10h]
  void *retaddr; // [esp+24h] [ebp+4h]

  v1 = *this;
  v6 = *this;
  if ( *this )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IHostExperienceManager,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::InternalAddRef(v1);
  v2 = (void *)CSoftLandingExperienceManager::PostTargetedMessage(v1, 1, this);
  if ( (int)v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      v2,
      v3,
      v4,
      v5);
    v1 = v6;
  }
  if ( v1 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,IImmersiveRawInputKeyboardNotification,Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>::Release((int)v1);
}
