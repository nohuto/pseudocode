/*
 * XREFs of ?RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QAEXXZ @ 0x103C18AE
 * Callers:
 *     ?OnMessage@CDUINativeHwndHost@@UAEJIIJPAJ@Z @ 0x103C1180 (-OnMessage@CDUINativeHwndHost@@UAEJIIJPAJ@Z.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QAEJHK@Z @ 0x103C1AB8 (-ShowFlyout@CHardwareButtonFlyout@@QAEJHK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?RaiseUIAutomationNotificationEvent@CHardwareButtonFlyout@@AAEJPAVElement@DirectUI@@PAG1@Z @ 0x103C13D9 (-RaiseUIAutomationNotificationEvent@CHardwareButtonFlyout@@AAEJPAVElement@DirectUI@@PAG1@Z.c)
 */

void __thiscall CHardwareButtonFlyout::RespondToBrightnessChangeNotification(CHardwareButtonFlyout *this)
{
  unsigned __int8 v2; // bl
  unsigned __int16 v3; // ax
  CHardwareButtonFlyout *v4; // ecx
  struct DirectUI::Element *Descendent; // [esp+8h] [ebp-208h]
  WCHAR Buffer[128]; // [esp+Ch] [ebp-204h] BYREF
  OLECHAR displayString[128]; // [esp+10Ch] [ebp-104h] BYREF

  v2 = *(_BYTE *)(*((_DWORD *)this + 63) + 1);
  v3 = StrToID(L"BrightnessSliderContainer");
  Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 13), v3);
  if ( v2 != *((_BYTE *)this + 144) )
  {
    StringCchPrintfW((unsigned __int16 *)displayString, 0x80u, L"%d", v2);
    DirectUI::TouchSlider::SetThumbValue(*((DirectUI::TouchSlider **)this + 42), v2, 1);
    DirectUI::Element::SetAccValue(*((DirectUI::Element **)this + 42), (const unsigned __int16 *)displayString);
    LoadStringW((HINSTANCE)&_ImageBase, 0x2264u, Buffer, 128);
    StringCchPrintfW((unsigned __int16 *)displayString, 0x80u, (const unsigned __int16 *)Buffer, v2);
    DirectUI::Element::SetAccValue(Descendent, (const unsigned __int16 *)displayString);
    CHardwareButtonFlyout::RaiseUIAutomationNotificationEvent(v4, Descendent, displayString, *((OLECHAR **)this + 10));
    *((_BYTE *)this + 144) = v2;
  }
}
