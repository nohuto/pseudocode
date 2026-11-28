/*
 * XREFs of ?HideFlyout@CHardwareButtonFlyout@@QAEXXZ @ 0x103C083B
 * Callers:
 *     ?TimerProc@@YGJPAUHWND__@@IIJ@Z @ 0x103C2780 (-TimerProc@@YGJPAUHWND__@@IIJ@Z.c)
 *     ?_SwitchAppIfTargetHit@CTransportControlsElement@@QAEXPAUInputEvent@DirectUI@@@Z @ 0x103C5114 (-_SwitchAppIfTargetHit@CTransportControlsElement@@QAEXPAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?OnHideFlyout@CTransportControlsElement@@QAEJXZ @ 0x103C4697 (-OnHideFlyout@CTransportControlsElement@@QAEJXZ.c)
 */

void __thiscall CHardwareButtonFlyout::HideFlyout(CHardwareButtonFlyout *this)
{
  UINT_PTR v2; // [esp-4h] [ebp-8h]
  UINT_PTR v3; // [esp-4h] [ebp-8h]

  if ( IsWindowVisible(*((HWND *)this + 14)) )
  {
    ShowWindow(*((HWND *)this + 14), 0);
    CTransportControlsElement::OnHideFlyout(*((CTransportControlsElement **)this + 11));
    LODWORD(v2) = 100;
    KillTimer(*((HWND *)this + 15), v2);
    LODWORD(v3) = 101;
    KillTimer(*((HWND *)this + 15), v3);
  }
}
