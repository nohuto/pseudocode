/*
 * XREFs of ?Register@KeyboardNavigationBehaviorFactory@@SGJXZ @ 0x1036F137
 * Callers:
 *     ?_InitializeDevicesFlow@CDevicesFlow@@AAEJXZ @ 0x1036FAD3 (-_InitializeDevicesFlow@CDevicesFlow@@AAEJXZ.c)
 *     ?_CreateUI@CShareFlow@@EAEJPAUHWND__@@PAUIPopupWindow@@PAUIDataTransferBroker@@PAPAVElement@DirectUI@@@Z @ 0x1037C5E0 (-_CreateUI@CShareFlow@@EAEJPAUHWND__@@PAUIPopupWindow@@PAUIDataTransferBroker@@PAPAVElement@Dire.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$Make@VKeyboardNavigationBehaviorFactory@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VKeyboardNavigationBehaviorFactory@@@12@XZ @ 0x1036D86D (--$Make@VKeyboardNavigationBehaviorFactory@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VKeyboardNa.c)
 *     ?RegisterBehaviorFactory@BehaviorEngineHelper@@QAEJPBGPAUIDuiBehaviorFactory@@@Z @ 0x1036F183 (-RegisterBehaviorFactory@BehaviorEngineHelper@@QAEJPBGPAUIDuiBehaviorFactory@@@Z.c)
 */

int __stdcall KeyboardNavigationBehaviorFactory::Register()
{
  const unsigned __int16 *v0; // ecx
  struct IDuiBehaviorFactory *v1; // esi
  int v2; // edi
  struct IDuiBehaviorFactory *v4; // [esp+8h] [ebp-4h] BYREF

  Microsoft::WRL::Details::Make<KeyboardNavigationBehaviorFactory,>(&v4);
  v1 = v4;
  if ( !v4 )
    return -2147467259;
  v4 = 0;
  v2 = BehaviorEngineHelper::RegisterBehaviorFactory((BehaviorEngineHelper *)&v4, v0, v1);
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v4);
  (*(void (__thiscall **)(_DWORD, struct IDuiBehaviorFactory *))(*(_DWORD *)v1 + 8))(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  return v2;
}
