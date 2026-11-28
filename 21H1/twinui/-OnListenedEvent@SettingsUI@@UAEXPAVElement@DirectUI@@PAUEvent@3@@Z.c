/*
 * XREFs of ?OnListenedEvent@SettingsUI@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x1035E2B0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x101A9B9B (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     ?_RefreshScale@SettingsUI@@AAEXXZ @ 0x1035E606 (-_RefreshScale@SettingsUI@@AAEXXZ.c)
 */

void __thiscall SettingsUI::OnListenedEvent(SettingsUI *this, struct DirectUI::Element *a2, struct DirectUI::Event *a3)
{
  int v4; // [esp+4h] [ebp-4h] BYREF

  if ( a3 && !*((_DWORD *)a3 + 3) )
  {
    v4 = DirectUI::TouchHWNDElement::ScaleChanged;
    if ( operator==((_DWORD *)a3 + 1, &v4) )
      SettingsUI::_RefreshScale((SettingsUI *)((char *)this - 132));
  }
}
