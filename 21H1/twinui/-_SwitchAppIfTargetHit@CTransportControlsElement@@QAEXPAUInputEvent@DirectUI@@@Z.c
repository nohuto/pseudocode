/*
 * XREFs of ?_SwitchAppIfTargetHit@CTransportControlsElement@@QAEXPAUInputEvent@DirectUI@@@Z @ 0x103C5114
 * Callers:
 *     ?_OnMouseEvent@CTransportControlsElement@@QAEXPAUMouseEvent@DirectUI@@@Z @ 0x103C4EC9 (-_OnMouseEvent@CTransportControlsElement@@QAEXPAUMouseEvent@DirectUI@@@Z.c)
 *     ?_OnPointerEvent@CTransportControlsElement@@QAEXPAUPointerEvent@DirectUI@@@Z @ 0x103C4F26 (-_OnPointerEvent@CTransportControlsElement@@QAEXPAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?HideFlyout@CHardwareButtonFlyout@@QAEXXZ @ 0x103C083B (-HideFlyout@CHardwareButtonFlyout@@QAEXXZ.c)
 *     ??$MTCUIButtonPressedEvent@W4Telemetry_MTCUIButtons@MTCUITelemetry@@@MTCUITelemetry@@SGX$$QAW4Telemetry_MTCUIButtons@0@@Z @ 0x103C3B5D (--$MTCUIButtonPressedEvent@W4Telemetry_MTCUIButtons@MTCUITelemetry@@@MTCUITelemetry@@SGX$$QAW4Te.c)
 *     ?SwitchToCurrentMediaApp@CTransportControlsManager@@QAEJXZ @ 0x103C95EE (-SwitchToCurrentMediaApp@CTransportControlsManager@@QAEJXZ.c)
 */

void __thiscall CTransportControlsElement::_SwitchAppIfTargetHit(
        CHardwareButtonFlyout **this,
        struct DirectUI::InputEvent *a2)
{
  unsigned __int16 v3; // ax
  int v4; // [esp+4h] [ebp-4h] BYREF

  v3 = StrToID(L"idAppMetadata");
  if ( *(struct DirectUI::Element **)a2 == DirectUI::Element::FindDescendent(this[1], v3)
    || *(CHardwareButtonFlyout **)a2 == this[4] )
  {
    *((_BYTE *)a2 + 4) = 1;
    if ( CTransportControlsManager::SwitchToCurrentMediaApp(this[12]) >= 0 )
    {
      v4 = 4;
      MTCUITelemetry::MTCUIButtonPressedEvent<enum MTCUITelemetry::Telemetry_MTCUIButtons>(&v4);
      CHardwareButtonFlyout::HideFlyout(this[13]);
    }
  }
}
