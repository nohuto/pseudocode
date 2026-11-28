/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIQueryWithLinguisticAlternatives@@UIDetachableAlternatives@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69AD2FA0
 * Callers:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIThumbnailProvider@@UIInitializeWithItem@@@Details@WRL@Microsoft@@W3AGKXZ @ 0x699AC2A0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIThumbnailProvide.c)
 *     ??$MakeAndInitialize@VDummyUnknown@details@wil@@V123@ABU_GUID@@$$T@Details@WRL@Microsoft@@YGJPAPAVDummyUnknown@details@wil@@ABU_GUID@@$$QA$$T@Z @ 0x69C27394 (--$MakeAndInitialize@VDummyUnknown@details@wil@@V123@ABU_GUID@@$$T@Details@WRL@Microsoft@@YGJPAP.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIQueryWithLinguisticAlternatives@@UIDetachableAlternatives@@@Details@WRL@Microsoft@@IAEKXZ @ 0x69AD3666 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIQueryWit.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IQueryWithLinguisticAlternatives,IDetachableAlternatives>::AddRef(
        int a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IQueryWithLinguisticAlternatives,IDetachableAlternatives>::InternalAddRef(a1);
}
