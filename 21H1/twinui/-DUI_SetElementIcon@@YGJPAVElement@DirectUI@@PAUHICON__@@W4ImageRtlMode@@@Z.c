/*
 * XREFs of ?DUI_SetElementIcon@@YGJPAVElement@DirectUI@@PAUHICON__@@W4ImageRtlMode@@@Z @ 0x103CCE0C
 * Callers:
 *     ?_PopulateIcon@AccountsSettingsButton@@AAEJU_tagICON_DETAILS@@@Z @ 0x10361A73 (-_PopulateIcon@AccountsSettingsButton@@AAEJU_tagICON_DETAILS@@@Z.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QAEJHK@Z @ 0x103C1AB8 (-ShowFlyout@CHardwareButtonFlyout@@QAEJHK@Z.c)
 *     ?ThemeChange@CHardwareButtonFlyout@@QAEXPAUtagRECT@@@Z @ 0x103C24FF (-ThemeChange@CHardwareButtonFlyout@@QAEXPAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall DUI_SetElementIcon(DirectUI::Element *a1, HICON a2, int a3)
{
  struct DirectUI::Value *Graphic; // eax
  DirectUI::Value *v6; // edi
  int v7; // esi

  Graphic = DirectUI::Value::CreateGraphic(a2, 0, 0, 0);
  v6 = Graphic;
  if ( Graphic )
  {
    v7 = DirectUI::Element::SetValue(
           a1,
           (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::ContentProp,
           1,
           Graphic);
    DirectUI::Value::Release(v6);
  }
  else
  {
    DestroyIcon(a2);
    return -2147024882;
  }
  return v7;
}
