/*
 * XREFs of ?_OnPointerEvent@CTransportControlsElement@@QEAAXPEAUPointerEvent@DirectUI@@@Z @ 0x1803EF0C8
 * Callers:
 *     ?OnInput@CDUIHost@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1803EA020 (-OnInput@CDUIHost@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x1803EBA04 (-StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ.c)
 */

void __fastcall CTransportControlsElement::_OnPointerEvent(
        CTransportControlsElement *this,
        struct DirectUI::PointerEvent *a2)
{
  int v2; // eax

  v2 = *((_DWORD *)a2 + 5);
  switch ( v2 )
  {
    case 1:
      *((_BYTE *)this + 79) = 1;
      CHardwareButtonFlyout::RefreshFlyoutWindow(*((CHardwareButtonFlyout **)this + 12), 0xFFFFFFFF);
      break;
    case 4:
      if ( !*((_DWORD *)a2 + 16) )
        CTransportControlsElement::_SwitchAppIfTargetHit(this, a2);
      break;
    case 5:
    case 2:
      *((_BYTE *)this + 79) = 0;
      CHardwareButtonFlyout::StartDismissTimer(*((CHardwareButtonFlyout **)this + 12));
      break;
  }
}
