/*
 * XREFs of ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QAEJPAVElement@DirectUI@@PAVCSafeElementListenerCB@@@Z @ 0x101A9EB1
 * Callers:
 *     ?_SetDUIContentHelper@CActivationErrorPopup@@AAEJPAUIPopupWindow@@@Z @ 0x101AF400 (-_SetDUIContentHelper@CActivationErrorPopup@@AAEJPAUIPopupWindow@@@Z.c)
 *     ?CreateChooser@CAutoPlayHandlerChooser@@QAEHXZ @ 0x101CAE8D (-CreateChooser@CAutoPlayHandlerChooser@@QAEHXZ.c)
 *     ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AAEJXZ @ 0x10288402 (-_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AAEJXZ.c)
 *     ?_CreateDialogRoot@CLockScreenApplicationFlyout@@AAEJPAPAVElement@DirectUI@@@Z @ 0x102B1213 (-_CreateDialogRoot@CLockScreenApplicationFlyout@@AAEJPAPAVElement@DirectUI@@@Z.c)
 *     ?_CreateFlyoutContent@CSharableItemSelectorFlyout@@AAEJXZ @ 0x10380A6F (-_CreateFlyoutContent@CSharableItemSelectorFlyout@@AAEJXZ.c)
 *     ?Initialize@CHardwareButtonFlyout@@AAEJXZ @ 0x103C0878 (-Initialize@CHardwareButtonFlyout@@AAEJXZ.c)
 * Callees:
 *     ?ReleaseListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QAEXXZ @ 0x101AEB57 (-ReleaseListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QAEXXZ.c)
 *     ?_Assign@?$CSafeElementPtrBase@VElement@DirectUI@@@@IAEJPAVElement@DirectUI@@@Z @ 0x101AED29 (-_Assign@-$CSafeElementPtrBase@VElement@DirectUI@@@@IAEJPAVElement@DirectUI@@@Z.c)
 */

int __thiscall CSafeElementListenerPtr<DirectUI::Element>::AssignListener(_DWORD *this, int a2, int a3)
{
  int result; // eax

  result = -2147467259;
  if ( !this[3] )
  {
    CSafeElementListenerPtr<DirectUI::Element>::ReleaseListener();
    this[2] = a3;
    result = CSafeElementPtrBase<DirectUI::Element>::_Assign(a2);
    if ( result < 0 )
      this[2] = 0;
  }
  return result;
}
