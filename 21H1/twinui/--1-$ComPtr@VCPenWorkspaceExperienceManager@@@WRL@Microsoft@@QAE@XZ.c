/*
 * XREFs of ??1?$ComPtr@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@QAE@XZ @ 0x10137FF5
 * Callers:
 *     ??$MakeAndInitialize@VCPenWorkspaceExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAPAUIServiceProvider@@@Z @ 0x10116C2E (--$MakeAndInitialize@VCPenWorkspaceExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Det.c)
 *     Windows::Internal::COperationLambdaVar_0__lambda_0fc12616286c657bd9730b4e3c7a98c0__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_0fc12616286c657bd9730b4e3c7a98c0__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_0fc12616286c657bd9730b4e3c7a98c0___ @ 0x10136457 (Windows--Internal--COperationLambdaVar_0__lambda_0fc12616286c657bd9730b4e3c7a98c0__Windows--Inte.c)
 *     ?Execute@CPenWorkspaceExperienceManager@@UAGJPAPAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x102508F0 (-Execute@CPenWorkspaceExperienceManager@@UAGJPAPAU-$IAsyncOperation@_N@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@UIActiveZBandNotificationForMonitor@@UIImmersiveMonitorNotification@@UINotesManagerCallback@@UIPendingLaunch@Private@System@8@@Details@WRL@Microsoft@@UAGKXZ @ 0x1013A400 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExpe.c)
 */

int __thiscall Microsoft::WRL::ComPtr<CPenWorkspaceExperienceManager>::~ComPtr<CPenWorkspaceExperienceManager>(
        int *this)
{
  int result; // eax

  result = *this;
  if ( *this )
  {
    *this = 0;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>::Release(result);
  }
  return result;
}
