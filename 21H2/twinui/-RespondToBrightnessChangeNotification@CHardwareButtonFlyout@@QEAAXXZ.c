/*
 * XREFs of ?RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ @ 0x1803EAA84
 * Callers:
 *     ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x1803EA0E0 (-OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x1803EAD7C (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180040028 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ?RaiseUIAutomationNotificationEvent@CHardwareButtonFlyout@@AEAAJPEAVElement@DirectUI@@PEAG1@Z @ 0x1803EA36C (-RaiseUIAutomationNotificationEvent@CHardwareButtonFlyout@@AEAAJPEAVElement@DirectUI@@PEAG1@Z.c)
 */

void __fastcall CHardwareButtonFlyout::RespondToBrightnessChangeNotification(CHardwareButtonFlyout *this)
{
  unsigned int v2; // esi
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rbp
  CHardwareButtonFlyout *v5; // rcx
  unsigned __int16 v6[128]; // [rsp+20h] [rbp-218h] BYREF
  size_t Buffer[32]; // [rsp+120h] [rbp-118h] BYREF

  v2 = *(unsigned __int8 *)(*((_QWORD *)this + 53) + 1LL);
  v3 = StrToID(L"BrightnessSliderContainer");
  Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 11), v3);
  if ( (_BYTE)v2 != *((_BYTE *)this + 252) )
  {
    StringCchPrintfW(v6, 0x80uLL, (size_t *)L"%d", v2);
    DirectUI::TouchSlider::SetThumbValue(*((DirectUI::TouchSlider **)this + 37), v2, 1);
    DirectUI::Element::SetAccValue(*((DirectUI::Element **)this + 37), v6);
    LoadStringW((HINSTANCE)&_ImageBase, 0x2264u, (LPWSTR)Buffer, 128);
    StringCchPrintfW(v6, 0x80uLL, Buffer, v2);
    DirectUI::Element::SetAccValue(Descendent, v6);
    CHardwareButtonFlyout::RaiseUIAutomationNotificationEvent(v5, Descendent, (OLECHAR *)v6, *((OLECHAR **)this + 8));
    *((_BYTE *)this + 252) = v2;
  }
}
