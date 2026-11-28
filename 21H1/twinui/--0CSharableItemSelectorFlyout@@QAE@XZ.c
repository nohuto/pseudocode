/*
 * XREFs of ??0CSharableItemSelectorFlyout@@QAE@XZ @ 0x1037CD90
 * Callers:
 *     ??$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AAPAUHWND__@@PAUIDataTransferBroker@@PAUIShellTaskScheduler@@PAUISharableItemSelectorFlyoutCallback@@@Details@WRL@Microsoft@@YGJPAPAUISharableItemSelectorFlyout@@AAPAUHWND__@@$$QAPAUIDataTransferBroker@@$$QAPAUIShellTaskScheduler@@$$QAPAUISharableItemSelectorFlyoutCallback@@@Z @ 0x1037CC8D (--$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AAPAUHWND__@@PA.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISharableItemSelectorFlyout@@@Details@WRL@Microsoft@@IAE@XZ @ 0x100AD213 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISharableItemSelectorF.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

CSharableItemSelectorFlyout *__thiscall CSharableItemSelectorFlyout::CSharableItemSelectorFlyout(
        CSharableItemSelectorFlyout *this)
{
  int v2; // ecx
  CSharableItemSelectorFlyout *result; // eax

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISharableItemSelectorFlyout>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISharableItemSelectorFlyout>(this);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_DWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISharableItemSelectorFlyout>::`vftable';
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  *(_DWORD *)this = &CSharableItemSelectorFlyout::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISharableItemSelectorFlyout>'};
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  result = this;
  *((_DWORD *)this + 3) = &CSharableItemSelectorFlyout::`vftable'{for `CSafeElementListenerCB'};
  *((_DWORD *)this + 9) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  return result;
}
