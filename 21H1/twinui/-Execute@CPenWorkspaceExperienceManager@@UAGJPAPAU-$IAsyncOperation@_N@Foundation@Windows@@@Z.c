/*
 * XREFs of ?Execute@CPenWorkspaceExperienceManager@@UAGJPAPAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x102508F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_0fc12616286c657bd9730b4e3c7a98c0___ @ 0x10136B67 (Windows--Internal--MakeAsyncOperation_Windows--Internal--CBasicResult_unsigned_char_0__bool_Wind.c)
 *     _lambda_0fc12616286c657bd9730b4e3c7a98c0_::_lambda_0fc12616286c657bd9730b4e3c7a98c0_ @ 0x1013768A (_lambda_0fc12616286c657bd9730b4e3c7a98c0_--_lambda_0fc12616286c657bd9730b4e3c7a98c0_.c)
 *     ??1?$ComPtr@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@QAE@XZ @ 0x10137FF5 (--1-$ComPtr@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@UIActiveZBandNotificationForMonitor@@UIImmersiveMonitorNotification@@UINotesManagerCallback@@UIPendingLaunch@Private@System@8@@Details@WRL@Microsoft@@IAEKXZ @ 0x10139FF4 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorksp.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@UIActiveZBandNotificationForMonitor@@UIImmersiveMonitorNotification@@UINotesManagerCallback@@UIPendingLaunch@Private@System@8@@Details@WRL@Microsoft@@UAGKXZ @ 0x1013A400 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExpe.c)
 */

void *__stdcall CPenWorkspaceExperienceManager::Execute(int a1, int a2)
{
  int *v2; // eax
  int v3; // ecx
  int v4; // eax
  void *v5; // edi
  unsigned int v7; // [esp+0h] [ebp-30h]
  const char *v8; // [esp+4h] [ebp-2Ch]
  int v9; // [esp+8h] [ebp-28h]
  int v10; // [esp+1Ch] [ebp-14h] BYREF
  int v11[3]; // [esp+20h] [ebp-10h] BYREF
  int v12; // [esp+2Ch] [ebp-4h]
  int retaddr; // [esp+34h] [ebp+4h]

  v11[0] = a1 - 36;
  if ( a1 != 36 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>::InternalAddRef((volatile signed __int32 *)(a1 - 36));
  v12 = 0;
  v2 = lambda_0fc12616286c657bd9730b4e3c7a98c0_::_lambda_0fc12616286c657bd9730b4e3c7a98c0_(&v10, v11);
  LOBYTE(v12) = 1;
  v4 = Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_0fc12616286c657bd9730b4e3c7a98c0___(
         v3,
         (char *)v2);
  LOBYTE(v12) = 0;
  v5 = (void *)v4;
  Microsoft::WRL::ComPtr<CPenWorkspaceExperienceManager>::~ComPtr<CPenWorkspaceExperienceManager>(&v10);
  if ( (int)v5 >= 0 )
    v5 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      2437,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      v5,
      v7,
      v8,
      v9);
  v12 = -1;
  if ( a1 != 36 )
  {
    v11[0] = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>::Release((volatile signed __int32 *)(a1 - 36));
  }
  return v5;
}
