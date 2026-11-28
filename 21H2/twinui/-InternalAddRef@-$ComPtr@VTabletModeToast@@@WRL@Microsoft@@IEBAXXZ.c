/*
 * XREFs of ?InternalAddRef@?$ComPtr@VTabletModeToast@@@WRL@Microsoft@@IEBAXXZ @ 0x1803DB554
 * Callers:
 *     _lambda_492cdd52cff0f761fb0ae16ef0e7d007_::_lambda_492cdd52cff0f761fb0ae16ef0e7d007_ @ 0x1800D3344 (_lambda_492cdd52cff0f761fb0ae16ef0e7d007_--_lambda_492cdd52cff0f761fb0ae16ef0e7d007_.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindowNotificationService@@UIGlobalRudeWindowNotifications@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180154CA4 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRu.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<TabletModeToast>::InternalAddRef(__int64 *a1, volatile int *a2)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::InternalAddRef(
             v2,
             a2);
  return result;
}
