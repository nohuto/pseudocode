/*
 * XREFs of ??$Make@VCStoreHandler@@PAUIAssociationElement@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCStoreHandler@@@12@$$QAPAUIAssociationElement@@@Z @ 0x1028311D
 * Callers:
 *     ?_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AAEJXZ @ 0x1028962A (-_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AAEJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ChainInterfaces@UITouchpadGestureComponentSettingsManager@@UITouchpadSettingsManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x1011FEF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Ch_ea_1011FEF0.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CStoreHandler@@QAE@PAUIAssociationElement@@@Z @ 0x10283C3B (--0CStoreHandler@@QAE@PAUIAssociationElement@@@Z.c)
 */

int *__fastcall Microsoft::WRL::Details::Make<CStoreHandler,IAssociationElement *>(
        int *a1,
        struct IAssociationElement **a2)
{
  CStoreHandler *v4; // eax
  CStoreHandler *v5; // edi

  *a1 = 0;
  v4 = (CStoreHandler *)operator new(0x28u);
  if ( v4 )
  {
    v5 = CStoreHandler::CStoreHandler(v4, *a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ITouchpadGestureComponentSettingsManager,ITouchpadSettingsManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::Release(*a1);
    *a1 = (int)v5;
  }
  return a1;
}
