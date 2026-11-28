/*
 * XREFs of ?_SubmitWindowNotificationTask@CInputHostLayout@@AAEJPAUHWND__@@W4IHM_DISPLAY_MODE@@PAUIUnknown@@@Z @ 0x100D7F00
 * Callers:
 *     ?_ProcessNextNotification@CInputHostLayout@@AAEJXZ @ 0x100D7E15 (-_ProcessNextNotification@CInputHostLayout@@AAEJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIPrivilegedOperationsConsumer@@UIRemoteAppBrokerFactory@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100AC1C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmB_ea_100AC1C0.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_EnsureTaskScheduler@CInputHostLayout@@AAEJXZ @ 0x100D7F76 (-_EnsureTaskScheduler@CInputHostLayout@@AAEJXZ.c)
 *     ??0IHM_PER_WINDOW_NOTIFICATION_CONTEXT@@QAE@PAUHWND__@@PAVCInputHostLayout@@W4IHM_DISPLAY_MODE@@PAUIUnknown@@@Z @ 0x100D810A (--0IHM_PER_WINDOW_NOTIFICATION_CONTEXT@@QAE@PAUHWND__@@PAVCInputHostLayout@@W4IHM_DISPLAY_MODE@@.c)
 *     shell::TaskScheduler::AddTask__lambda_33a87ec63909eda311b984865c889fbb__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___ @ 0x100D8C30 (shell--TaskScheduler--AddTask__lambda_33a87ec63909eda311b984865c889fbb__CAutoMemPtr_IHM_PER_WIND.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall CInputHostLayout::_SubmitWindowNotificationTask(struct _GUID *this, int a2, int a3, int a4)
{
  void *v5; // eax
  int *v6; // esi
  int v7; // ecx
  int v8; // edi
  int v9; // eax
  int v11; // eax
  int *v12; // [esp+Ch] [ebp-4h] BYREF

  v5 = operator new(0x10u, (const struct std::nothrow_t *)std::nothrow);
  if ( v5 )
    v6 = (int *)IHM_PER_WINDOW_NOTIFICATION_CONTEXT::IHM_PER_WINDOW_NOTIFICATION_CONTEXT(v5, a2, this, a3, a4);
  else
    v6 = 0;
  v12 = v6;
  if ( v6 )
  {
    v8 = CInputHostLayout::_EnsureTaskScheduler(this);
    if ( v8 >= 0 )
    {
      v9 = shell::TaskScheduler::AddTask__lambda_33a87ec63909eda311b984865c889fbb__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___(
             v7,
             &v12,
             v7);
      v6 = v12;
      v8 = v9;
    }
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v6 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v6 + 3);
    v11 = v6[2];
    if ( v11 )
    {
      v6[2] = 0;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IPrivilegedOperationsConsumer,IRemoteAppBrokerFactory>::Release(v11);
    }
    operator delete(v6);
  }
  return v8;
}
