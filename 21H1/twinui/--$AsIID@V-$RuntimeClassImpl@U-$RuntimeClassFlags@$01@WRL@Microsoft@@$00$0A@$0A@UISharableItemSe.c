/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISharableItemSelectorFlyout@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISharableItemSelectorFlyout@@@123@ABU_GUID@@PAPAX@Z @ 0x1037CA0F
 * Callers:
 *     ??$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AAPAUHWND__@@PAUIDataTransferBroker@@PAUIShellTaskScheduler@@PAUISharableItemSelectorFlyoutCallback@@@Details@WRL@Microsoft@@YGJPAPAUISharableItemSelectorFlyout@@AAPAUHWND__@@$$QAPAUIDataTransferBroker@@$$QAPAUIShellTaskScheduler@@$$QAPAUISharableItemSelectorFlyoutCallback@@@Z @ 0x1037CC8D (--$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AAPAUHWND__@@PA.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISharableItemSelectorFlyout@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x1037DFB0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISharable.c)
 * Callees:
 *     _InlineIsEqualGUID@8 @ 0x100BFB9E (_InlineIsEqualGUID@8.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISharableItemSelectorFlyout>>(
        void *this,
        _DWORD *a2)
{
  int v3; // edi
  const GUID *v5; // [esp+0h] [ebp-10h]
  const GUID *v6; // [esp+0h] [ebp-10h]
  const GUID *v7; // [esp+4h] [ebp-Ch]
  const GUID *v8; // [esp+4h] [ebp-Ch]

  v3 = 0;
  *a2 = 0;
  if ( InlineIsEqualGUID(v5, v7) )
  {
    *a2 = this;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)this + 4))(*(_DWORD *)(*(_DWORD *)this + 4), this);
    return 0;
  }
  else
  {
    if ( !InlineIsEqualGUID(v6, v8) )
      return -2147467262;
    *a2 = this;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)this + 4))(*(_DWORD *)(*(_DWORD *)this + 4), this);
    return v3;
  }
}
