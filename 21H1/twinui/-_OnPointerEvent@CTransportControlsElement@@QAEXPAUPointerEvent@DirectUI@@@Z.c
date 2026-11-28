/*
 * XREFs of ?_OnPointerEvent@CTransportControlsElement@@QAEXPAUPointerEvent@DirectUI@@@Z @ 0x103C4F26
 * Callers:
 *     ?OnInput@CTransportControlsElement@@QAEXPAUInputEvent@DirectUI@@@Z @ 0x103C46CC (-OnInput@CTransportControlsElement@@QAEXPAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QAEXK@Z @ 0x103C1419 (-RefreshFlyoutWindow@CHardwareButtonFlyout@@QAEXK@Z.c)
 *     ?StartDismissTimer@CHardwareButtonFlyout@@QAEXXZ @ 0x103C2477 (-StartDismissTimer@CHardwareButtonFlyout@@QAEXXZ.c)
 *     ?_SwitchAppIfTargetHit@CTransportControlsElement@@QAEXPAUInputEvent@DirectUI@@@Z @ 0x103C5114 (-_SwitchAppIfTargetHit@CTransportControlsElement@@QAEXPAUInputEvent@DirectUI@@@Z.c)
 */

void __thiscall CTransportControlsElement::_OnPointerEvent(
        CTransportControlsElement *this,
        struct DirectUI::PointerEvent *a2)
{
  int v2; // eax

  v2 = *((_DWORD *)a2 + 4);
  switch ( v2 )
  {
    case 1:
      *((_BYTE *)this + 43) = 1;
      CHardwareButtonFlyout::RefreshFlyoutWindow(*((CHardwareButtonFlyout **)this + 13), 0xFFFFFFFF);
      break;
    case 4:
      if ( !*((_DWORD *)a2 + 14) )
        CTransportControlsElement::_SwitchAppIfTargetHit(this, a2);
      break;
    case 5:
    case 2:
      *((_BYTE *)this + 43) = 0;
      CHardwareButtonFlyout::StartDismissTimer(*((CHardwareButtonFlyout **)this + 13));
      break;
  }
}
