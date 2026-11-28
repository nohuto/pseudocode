/*
 * XREFs of ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IAEKXZ @ 0x100C4E03
 * Callers:
 *     _lambda_74d1924d013b6bd94c093b0232336178_::operator() @ 0x1009E8E7 (_lambda_74d1924d013b6bd94c093b0232336178_--operator().c)
 *     CreationThreadDispatcher::RunSync__lambda_8ff849397d7d11d4b977b6fd72c50624___ @ 0x1009E962 (CreationThreadDispatcher--RunSync__lambda_8ff849397d7d11d4b977b6fd72c50624___.c)
 *     CreationThreadDispatcher::RunSync__lambda_42f15488b3bcac4c38290197ef209f02___ @ 0x1009FB58 (CreationThreadDispatcher--RunSync__lambda_42f15488b3bcac4c38290197ef209f02___.c)
 *     ?SubscribeToServices@CompactOverlayManager@@UAGJPAUIServiceProvider@@@Z @ 0x100EE2A0 (-SubscribeToServices@CompactOverlayManager@@UAGJPAUIServiceProvider@@@Z.c)
 *     CreationThreadDispatcher::RunSync__lambda_bc82a96089762a672fcb9d1419789fc5___ @ 0x10134C16 (CreationThreadDispatcher--RunSync__lambda_bc82a96089762a672fcb9d1419789fc5___.c)
 *     CreationThreadDispatcher::RunSync__lambda_f3869135503efd3e9179195e3582355f___ @ 0x1014ABCC (CreationThreadDispatcher--RunSync__lambda_f3869135503efd3e9179195e3582355f___.c)
 *     CreationThreadDispatcher::RunSync__lambda_2066f8c35504d0d17e7c4e5df820bee2__&_ @ 0x1014F542 (CreationThreadDispatcher--RunSync__lambda_2066f8c35504d0d17e7c4e5df820bee2__-_.c)
 *     ??1?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@QAE@XZ @ 0x101D83B1 (--1-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?InvokeBack@CShellChromeControls@@UAGJPAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x101E8260 (-InvokeBack@CShellChromeControls@@UAGJPAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 *     ??1CProjectionManager@@UAE@XZ @ 0x1033FDF3 (--1CProjectionManager@@UAE@XZ.c)
 *     ??4?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@QAEAAV012@PAUIAsyncCallback@@@Z @ 0x1033FEA4 (--4-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@QAEAAV012@PAUIAsyncCallback@@@Z.c)
 *     _lambda_3642cf737b7feb992a7ac3be765977c1_::operator() @ 0x1033FED7 (_lambda_3642cf737b7feb992a7ac3be765977c1_--operator().c)
 *     ?DoAsyncProjectionTask@CProjectionManager@@UAGJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PBG2PAUIAsyncCallback@@@Z @ 0x103403F0 (-DoAsyncProjectionTask@CProjectionManager@@UAGJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PBG2PAUIAsync.c)
 *     ?_DoProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PBG2@Z @ 0x10342559 (-_DoProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PBG2@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6e2c11cf232db53bace4e974ef4bae41___::_scalar_deleting_destructor_ @ 0x10355B00 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6e2c11cf232db53bace4e974ef4bae41___--_scala.c)
 *     ?ShowOverrideDialog@EDPNotificationHost@@UAGJPAUHWND__@@W4EDP_POLICY_RESULT@@PBGPAUIAsyncCallback@@@Z @ 0x10355E30 (-ShowOverrideDialog@EDPNotificationHost@@UAGJPAUHWND__@@W4EDP_POLICY_RESULT@@PBGPAUIAsyncCallbac.c)
 *     ??$RunSync@V_lambda_ac350b9a266cb3c91ae5942924d5ab8d_@@@CreationThreadDispatcher@@QAEJ$$QAV_lambda_ac350b9a266cb3c91ae5942924d5ab8d_@@@Z @ 0x103840F2 (--$RunSync@V_lambda_ac350b9a266cb3c91ae5942924d5ab8d_@@@CreationThreadDispatcher@@QAEJ$$QAV_lamb.c)
 *     ?s_TryBack@WinRTInAppBackHandler@@SGJPAVAsyncCallResult@1@PAUIApplicationView@@@Z @ 0x10385286 (-s_TryBack@WinRTInAppBackHandler@@SGJPAVAsyncCallResult@1@PAUIApplicationView@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C4CA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(int **this)
{
  int *v1; // edx
  int result; // eax
  int (__thiscall *v3)(_DWORD, int *); // esi

  v1 = *this;
  result = 0;
  if ( *this )
  {
    *this = 0;
    v3 = *(int (__thiscall **)(_DWORD, int *))(*v1 + 8);
    if ( (char *)v3 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase>::Release )
    {
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase>::Release(v1);
    }
    else if ( (char *)v3 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release )
    {
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release((int)v1);
    }
    else
    {
      return v3(*(_DWORD *)(*v1 + 8), v1);
    }
  }
  return result;
}
