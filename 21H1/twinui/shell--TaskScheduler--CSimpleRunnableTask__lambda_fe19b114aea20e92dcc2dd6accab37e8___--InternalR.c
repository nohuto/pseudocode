/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_fe19b114aea20e92dcc2dd6accab37e8___::InternalResumeRT @ 0x10362650
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QAEKXZ @ 0x102B55D3 (-Release@CSafeElementProxy@@QAEKXZ.c)
 *     CSafeElementProxy::InvokeAsync__lambda_6e35eb2c005bc106cd31fc0680ceb519___ @ 0x10361FA9 (CSafeElementProxy--InvokeAsync__lambda_6e35eb2c005bc106cd31fc0680ceb519___.c)
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AAEJXZ @ 0x10362ADC (-_RetrieveAppAccountSettings@AccountsSettingsController@@AAEJXZ.c)
 */

int __stdcall shell::TaskScheduler::CSimpleRunnableTask__lambda_fe19b114aea20e92dcc2dd6accab37e8___::InternalResumeRT(
        int a1)
{
  int AppAccountSettings; // eax
  CSafeElementProxy *v2; // ecx
  _DWORD v4[2]; // [esp+4h] [ebp-8h] BYREF

  AppAccountSettings = AccountsSettingsController::_RetrieveAppAccountSettings(*(AccountsSettingsController **)(a1 + 40));
  v2 = *(CSafeElementProxy **)(a1 + 40);
  if ( !*((_BYTE *)v2 + 83) )
  {
    v4[1] = AppAccountSettings;
    v4[0] = v2;
    CSafeElementProxy::InvokeAsync__lambda_6e35eb2c005bc106cd31fc0680ceb519___(
      (int)v2,
      (CSafeElementProxy *)v4,
      (int)v2);
    v2 = *(CSafeElementProxy **)(a1 + 40);
  }
  CSafeElementProxy::Release(v2);
  return 0;
}
