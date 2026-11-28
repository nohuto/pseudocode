/*
 * XREFs of ?OnMtcVisibilityChanged@CHardwareButtonFlyout@@QAEX_N@Z @ 0x103C12FA
 * Callers:
 *     ?SetVisible@CTransportControlsElement@@QAEX_N@Z @ 0x103C4B42 (-SetVisible@CTransportControlsElement@@QAEX_N@Z.c)
 * Callees:
 *     ?GetActiveTime@CHardwareButtonFlyout@@QAEKXZ @ 0x103C0715 (-GetActiveTime@CHardwareButtonFlyout@@QAEKXZ.c)
 *     ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QAEXK@Z @ 0x103C1419 (-RefreshFlyoutWindow@CHardwareButtonFlyout@@QAEXK@Z.c)
 *     ?SetActiveTime@CHardwareButtonFlyout@@QAEXXZ @ 0x103C19AC (-SetActiveTime@CHardwareButtonFlyout@@QAEXXZ.c)
 */

void __thiscall CHardwareButtonFlyout::OnMtcVisibilityChanged(CHardwareButtonFlyout *this, bool a2)
{
  UINT_PTR v3; // [esp-Ch] [ebp-10h]
  void (__cdecl *v4)(HWND, UINT, UINT_PTR, DWORD); // [esp+0h] [ebp-4h]

  if ( DirectUI::Element::GetMouseWithin(*((DirectUI::Element **)this + 13)) )
  {
    if ( a2 )
    {
      CHardwareButtonFlyout::RefreshFlyoutWindow(this, 0xFFFFFFFF);
    }
    else
    {
      HIDWORD(v3) = CHardwareButtonFlyout::GetActiveTime(this);
      LODWORD(v3) = 100;
      SetTimer(*((HWND *)this + 15), v3, 0, v4);
    }
  }
  CHardwareButtonFlyout::SetActiveTime(this);
}
