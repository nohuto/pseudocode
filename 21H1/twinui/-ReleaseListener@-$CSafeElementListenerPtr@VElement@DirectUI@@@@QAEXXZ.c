/*
 * XREFs of ?ReleaseListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QAEXXZ @ 0x101AEB57
 * Callers:
 *     ??1CActivationErrorPopup@@QAE@XZ @ 0x101A9B5A (--1CActivationErrorPopup@@QAE@XZ.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QAEJPAVElement@DirectUI@@PAVCSafeElementListenerCB@@@Z @ 0x101A9EB1 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QAEJPAVElement@DirectUI@@PAVCSafe.c)
 *     ??1CAutoPlayHandlerChooser@@UAE@XZ @ 0x101CA3BB (--1CAutoPlayHandlerChooser@@UAE@XZ.c)
 *     ??1CImmersiveOpenWithUI@@EAE@XZ @ 0x10283D0A (--1CImmersiveOpenWithUI@@EAE@XZ.c)
 *     ??1CLockScreenApplicationFlyout@@AAE@XZ @ 0x102B0FD3 (--1CLockScreenApplicationFlyout@@AAE@XZ.c)
 *     ??1CSharableItemSelectorFlyout@@MAE@XZ @ 0x10380725 (--1CSharableItemSelectorFlyout@@MAE@XZ.c)
 *     ??1CHardwareButtonFlyout@@QAE@XZ @ 0x103BFEFE (--1CHardwareButtonFlyout@@QAE@XZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall CSafeElementListenerPtr<DirectUI::Element>::ReleaseListener(int this)
{
  int v2; // eax
  DirectUI::Element *v3; // ecx

  v2 = *(_DWORD *)(this + 12);
  if ( v2 )
  {
    *(_DWORD *)(this + 8) = 0;
    if ( v2 == 2 )
      *(_DWORD *)(this + 4) = 0;
  }
  else
  {
    v3 = *(DirectUI::Element **)(this + 4);
    if ( v3 )
    {
      DirectUI::Element::RemoveListener(v3, (struct DirectUI::IElementListener *)this);
      if ( *(_DWORD *)(this + 4) )
        (*(void (__thiscall **)(int, _DWORD))(*(_DWORD *)this + 4))(this, *(_DWORD *)(this + 4));
    }
  }
}
