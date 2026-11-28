/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ChainInterfaces@UITouchpadGestureComponentSettingsManager@@UITouchpadSettingsManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x1011FEF0
 * Callers:
 *     ?QueryService@CImmersiveShellComponent@@UAGJABU_GUID@@0PAPAX@Z @ 0x100B8B80 (-QueryService@CImmersiveShellComponent@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     ??$MakeAndInitialize@VTouchpadSettingsManager@@UITouchpadGestureComponentSettingsManager@@$$V@Details@WRL@Microsoft@@YGJPAPAUITouchpadGestureComponentSettingsManager@@@Z @ 0x10101086 (--$MakeAndInitialize@VTouchpadSettingsManager@@UITouchpadGestureComponentSettingsManager@@$$V@De.c)
 *     ?InternalRelease@?$ComPtr@UITouchpadGestureComponentSettingsManager@@@WRL@Microsoft@@IAEKXZ @ 0x1011FEC7 (-InternalRelease@-$ComPtr@UITouchpadGestureComponentSettingsManager@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$Make@VCStoreHandler@@PAUIAssociationElement@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCStoreHandler@@@12@$$QAPAUIAssociationElement@@@Z @ 0x1028311D (--$Make@VCStoreHandler@@PAUIAssociationElement@@@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCStoreHan.c)
 *     ??1CImmersiveOpenWithUI@@EAE@XZ @ 0x10283D0A (--1CImmersiveOpenWithUI@@EAE@XZ.c)
 *     ?_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AAEJXZ @ 0x1028962A (-_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

unsigned int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ITouchpadGestureComponentSettingsManager,ITouchpadSettingsManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::Release(
        int a1)
{
  unsigned int v1; // ebx
  Microsoft::WRL::Details *v3; // [esp+0h] [ebp-8h]
  volatile int *v4; // [esp+4h] [ebp-4h]

  v1 = Microsoft::WRL::Details::SafeUnknownDecrementReference(v3, v4);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__thiscall **)(int, int))(*(_DWORD *)a1 + 40))(a1, 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
        *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
        Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
