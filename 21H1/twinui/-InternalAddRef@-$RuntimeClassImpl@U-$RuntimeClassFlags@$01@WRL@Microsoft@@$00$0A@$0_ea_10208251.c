/*
 * XREFs of ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiHint@@@Details@WRL@Microsoft@@IAEKXZ @ 0x10208251
 * Callers:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10207F40 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@@Detai.c)
 *     ??$MakeAndInitialize@VEnterpriseChromeManager@@V1@AAPAUIApplicationViewCollection@@AAPAUIImmersiveApplicationNotificationService@@@Details@WRL@Microsoft@@YGJPAPAVEnterpriseChromeManager@@AAPAUIApplicationViewCollection@@AAPAUIImmersiveApplicationNotificationService@@@Z @ 0x10239DA0 (--$MakeAndInitialize@VEnterpriseChromeManager@@V1@AAPAUIApplicationViewCollection@@AAPAUIImmersi.c)
 * Callees:
 *     <none>
 */

signed __int32 __thiscall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiHint>::InternalAddRef(
        volatile signed __int32 *this)
{
  return Microsoft::WRL::Details::SafeUnknownIncrementReference(this + 5);
}
