/*
 * XREFs of ?StartDismissTimer@CHardwareButtonFlyout@@QAEXXZ @ 0x103C2477
 * Callers:
 *     ?OnMessage@CDUINativeHwndHost@@UAEJIIJPAJ@Z @ 0x103C1180 (-OnMessage@CDUINativeHwndHost@@UAEJIIJPAJ@Z.c)
 *     ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QAEXK@Z @ 0x103C1419 (-RefreshFlyoutWindow@CHardwareButtonFlyout@@QAEXK@Z.c)
 *     ?_OnMouseEvent@CTransportControlsElement@@QAEXPAUMouseEvent@DirectUI@@@Z @ 0x103C4EC9 (-_OnMouseEvent@CTransportControlsElement@@QAEXPAUMouseEvent@DirectUI@@@Z.c)
 *     ?_OnPointerEvent@CTransportControlsElement@@QAEXPAUPointerEvent@DirectUI@@@Z @ 0x103C4F26 (-_OnPointerEvent@CTransportControlsElement@@QAEXPAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?GetActiveTime@CHardwareButtonFlyout@@QAEKXZ @ 0x103C0715 (-GetActiveTime@CHardwareButtonFlyout@@QAEKXZ.c)
 *     ?StopDismissTimer@CHardwareButtonFlyout@@QAEXXZ @ 0x103C24AE (-StopDismissTimer@CHardwareButtonFlyout@@QAEXXZ.c)
 */

void __thiscall CHardwareButtonFlyout::StartDismissTimer(CHardwareButtonFlyout *this)
{
  UINT_PTR v2; // [esp-Ch] [ebp-10h]
  void (__cdecl *v3)(HWND, UINT, UINT_PTR, DWORD); // [esp+0h] [ebp-4h]

  CHardwareButtonFlyout::StopDismissTimer(this);
  if ( !*(_BYTE *)(*((_DWORD *)this + 11) + 40)
    || !DirectUI::Element::GetMouseWithin(*((DirectUI::Element **)this + 13)) )
  {
    HIDWORD(v2) = CHardwareButtonFlyout::GetActiveTime(this);
    LODWORD(v2) = 100;
    SetTimer(*((HWND *)this + 15), v2, 0, v3);
  }
}
