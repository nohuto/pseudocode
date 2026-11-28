/*
 * XREFs of ?ReloadStyleSheet@CHardwareButtonFlyout@@QAEJXZ @ 0x103C15F0
 * Callers:
 *     ?OnThemeChanged@CDUIHost@@UAEXPAUThemeChangedEvent@DirectUI@@@Z @ 0x103C13A0 (-OnThemeChanged@CDUIHost@@UAEXPAUThemeChangedEvent@DirectUI@@@Z.c)
 *     ?ThemeChange@CHardwareButtonFlyout@@QAEXPAUtagRECT@@@Z @ 0x103C24FF (-ThemeChange@CHardwareButtonFlyout@@QAEXPAUtagRECT@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall CHardwareButtonFlyout::ReloadStyleSheet(DirectUI::TouchHWNDElement **this)
{
  HMONITOR v2; // eax
  int updated; // esi
  DirectUI::DUIXmlParser *v5; // [esp+10h] [ebp-18h] BYREF
  RECT rc; // [esp+14h] [ebp-14h] BYREF

  memset(&rc, 0, sizeof(rc));
  v2 = MonitorFromRect(&rc, 1u);
  DirectUI::TouchHWNDElement::UsePerMonitorScaling(this[13], v2);
  updated = (*(int (__thiscall **)(DirectUI::TouchHWNDElement *, DirectUI::DUIXmlParser **))(*(_DWORD *)this[13] + 220))(
              this[13],
              &v5);
  if ( updated >= 0 )
  {
    updated = DirectUI::DUIXmlParser::UpdateSheets(v5, this[13]);
    DirectUI::DUIXmlParser::Destroy(v5);
  }
  return updated;
}
