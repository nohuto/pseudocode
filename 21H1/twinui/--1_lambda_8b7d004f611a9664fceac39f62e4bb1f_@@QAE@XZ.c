/*
 * XREFs of ??1_lambda_8b7d004f611a9664fceac39f62e4bb1f_@@QAE@XZ @ 0x1014B218
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_8b7d004f611a9664fceac39f62e4bb1f_@@@ComTaskPool@Internal@Windows@@UAEPAXI@Z @ 0x1014B2B0 (--_E-$CTaskWrapper@V_lambda_8b7d004f611a9664fceac39f62e4bb1f_@@@ComTaskPool@Internal@Windows@@UA.c)
 *     ?ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AAEJPBG0PBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1038FA00 (-ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AAEJPBG.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ??1NotificationInvoke@SoftLandingTelemetry@@QAE@XZ @ 0x1038E507 (--1NotificationInvoke@SoftLandingTelemetry@@QAE@XZ.c)
 */

void __thiscall _lambda_8b7d004f611a9664fceac39f62e4bb1f_::~_lambda_8b7d004f611a9664fceac39f62e4bb1f_(
        _lambda_8b7d004f611a9664fceac39f62e4bb1f_ *this)
{
  int v2; // eax

  SoftLandingTelemetry::NotificationInvoke::~NotificationInvoke((_lambda_8b7d004f611a9664fceac39f62e4bb1f_ *)((char *)this + 20));
  v2 = *((_DWORD *)this + 4);
  if ( v2 )
  {
    *((_DWORD *)this + 4) = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(v2);
  }
  WindowsDeleteString(*((HSTRING *)this + 2));
  *((_DWORD *)this + 2) = 0;
  WindowsDeleteString(*(HSTRING *)this);
  *(_DWORD *)this = 0;
}
