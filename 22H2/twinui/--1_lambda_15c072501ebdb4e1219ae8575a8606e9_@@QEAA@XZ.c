/*
 * XREFs of ??1_lambda_15c072501ebdb4e1219ae8575a8606e9_@@QEAA@XZ @ 0x1803A8218
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_15c072501ebdb4e1219ae8575a8606e9_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803A8410 (--_E-$CTaskWrapper@V_lambda_15c072501ebdb4e1219ae8575a8606e9_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1803A84A4 (-ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPE.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180017960 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 *     ??1NotificationInvoke@SoftLandingTelemetry@@QEAA@XZ @ 0x1803A6868 (--1NotificationInvoke@SoftLandingTelemetry@@QEAA@XZ.c)
 */

void __fastcall _lambda_15c072501ebdb4e1219ae8575a8606e9_::~_lambda_15c072501ebdb4e1219ae8575a8606e9_(
        _lambda_15c072501ebdb4e1219ae8575a8606e9_ *this)
{
  volatile int *v2; // rdx
  __int64 v3; // rcx

  SoftLandingTelemetry::NotificationInvoke::~NotificationInvoke((_lambda_15c072501ebdb4e1219ae8575a8606e9_ *)((char *)this + 40));
  v3 = *((_QWORD *)this + 4);
  if ( v3 )
  {
    *((_QWORD *)this + 4) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(
      v3,
      v2);
  }
  WindowsDeleteString(*((HSTRING *)this + 2));
  *((_QWORD *)this + 2) = 0LL;
  WindowsDeleteString(*(HSTRING *)this);
  *(_QWORD *)this = 0LL;
}
