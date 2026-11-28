/*
 * XREFs of ?RespondToAudioChangeNotification@CHardwareButtonFlyout@@QAEXPAVCEndpointMonitor@@H@Z @ 0x103C166F
 * Callers:
 *     ?OnMessage@CDUINativeHwndHost@@UAEJIIJPAJ@Z @ 0x103C1180 (-OnMessage@CDUINativeHwndHost@@UAEJIIJPAJ@Z.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QAEJHK@Z @ 0x103C1AB8 (-ShowFlyout@CHardwareButtonFlyout@@QAEJHK@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     __ftol2 @ 0x10153DAB (__ftol2.c)
 *     ?RaiseUIAutomationNotificationEvent@CHardwareButtonFlyout@@AAEJPAVElement@DirectUI@@PAG1@Z @ 0x103C13D9 (-RaiseUIAutomationNotificationEvent@CHardwareButtonFlyout@@AAEJPAVElement@DirectUI@@PAG1@Z.c)
 *     ?SetElementCustomString@CHardwareButtonFlyout@@AAEXPAVElement@DirectUI@@PBG@Z @ 0x103C1A4B (-SetElementCustomString@CHardwareButtonFlyout@@AAEXPAVElement@DirectUI@@PBG@Z.c)
 */

void __thiscall CHardwareButtonFlyout::RespondToAudioChangeNotification(
        CHardwareButtonFlyout *this,
        struct CEndpointMonitor *a2,
        int a3)
{
  int v4; // edi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // eax
  CHardwareButtonFlyout *v7; // ecx
  int v8; // esi
  struct DirectUI::Element *v9; // eax
  DirectUI::TouchSlider *v10; // ecx
  DirectUI::Element *v11; // ecx
  CHardwareButtonFlyout *v12; // ecx
  CHardwareButtonFlyout *v13; // ecx
  struct CEndpointMonitor *v14; // eax
  size_t v15; // [esp-4h] [ebp-E0h]
  int v16; // [esp+Ch] [ebp-D0h] BYREF
  struct CEndpointMonitor *v17; // [esp+10h] [ebp-CCh]
  struct DirectUI::Element *v18; // [esp+14h] [ebp-C8h] BYREF
  OLECHAR displayString[64]; // [esp+18h] [ebp-C4h] BYREF
  WCHAR v20[16]; // [esp+98h] [ebp-44h] BYREF
  _DWORD v21[4]; // [esp+B8h] [ebp-24h] BYREF
  _DWORD Buffer[4]; // [esp+C8h] [ebp-14h] BYREF

  v17 = a2;
  memset(v20, 0, sizeof(v20));
  *((_DWORD *)this + 58) = 1;
  memset(v21, 0, sizeof(v21));
  *(float *)&v18 = 0.0;
  memset(Buffer, 0, sizeof(Buffer));
  (*(void (__thiscall **)(_DWORD, _DWORD, struct DirectUI::Element **))(**((_DWORD **)a2 + 3) + 36))(
    *(_DWORD *)(**((_DWORD **)a2 + 3) + 36),
    *((_DWORD *)a2 + 3),
    &v18);
  (*(void (__thiscall **)(_DWORD, _DWORD, int *))(**((_DWORD **)v17 + 3) + 60))(
    *(_DWORD *)(**((_DWORD **)v17 + 3) + 60),
    *((_DWORD *)v17 + 3),
    &v16);
  v4 = (unsigned __int64)(*(float *)&v18 * 100.0 + 0.5);
  v5 = StrToID(L"AudioSliderContainer");
  Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 13), v5);
  v8 = v16;
  v18 = Descendent;
  v9 = (struct DirectUI::Element *)*((_DWORD *)this + 37);
  if ( v9 )
  {
    if ( v16 )
      CHardwareButtonFlyout::SetElementCustomString(v7, v9, L"Mute");
    else
      CHardwareButtonFlyout::SetElementCustomString(v7, v9, L"UnMute");
  }
  StringCchPrintfW((unsigned __int16 *)v21, 8u, L"%d", v4);
  v10 = (DirectUI::TouchSlider *)*((_DWORD *)this + 37);
  if ( v10 )
  {
    DirectUI::TouchSlider::SetThumbValue(v10, v4, 0);
    DirectUI::Element::SetAccValue(*((DirectUI::Element **)this + 37), (const unsigned __int16 *)v21);
    if ( a3 )
      DirectUI::TouchSlider::CancelCurrentDrag(*((DirectUI::TouchSlider **)this + 37));
  }
  v11 = (DirectUI::Element *)*((_DWORD *)this + 47);
  if ( v11 )
  {
    if ( v8 )
    {
      DirectUI::Element::SetContentString(v11, (const unsigned __int16 *)&dword_10093874);
      LoadStringW((HINSTANCE)&_ImageBase, 0x2267u, (LPWSTR)Buffer, 8);
      CHardwareButtonFlyout::RaiseUIAutomationNotificationEvent(
        v12,
        *((struct DirectUI::Element **)this + 47),
        (BSTR)Buffer,
        *((OLECHAR **)this + 9));
    }
    else
    {
      DirectUI::Element::SetContentString(v11, (const unsigned __int16 *)v21);
      LoadStringW((HINSTANCE)&_ImageBase, 0x2268u, (LPWSTR)Buffer, 8);
    }
    DirectUI::Element::SetAccValue(*((DirectUI::Element **)this + 47), (const unsigned __int16 *)Buffer);
  }
  if ( *(float *)&v18 != 0.0 )
  {
    LoadStringW((HINSTANCE)&_ImageBase, 0x2269u, v20, 16);
    LODWORD(v15) = 128;
    memset(displayString, 0, v15);
    StringCchPrintfW((unsigned __int16 *)displayString, 0x40u, (const unsigned __int16 *)v20, v4);
    DirectUI::Element::SetAccValue(v18, (const unsigned __int16 *)displayString);
    if ( !v8 )
      CHardwareButtonFlyout::RaiseUIAutomationNotificationEvent(v13, v18, displayString, *((OLECHAR **)this + 9));
  }
  v14 = v17;
  *((_DWORD *)this + 35) = v4;
  *((_DWORD *)this + 34) = v8;
  *((_DWORD *)this + 62) = v14;
}
