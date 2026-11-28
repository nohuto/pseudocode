/*
 * XREFs of ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z @ 0x1803F96A4
 * Callers:
 *     ?_PopulateIcon@AccountsSettingsButton@@AEAAJU_tagICON_DETAILS@@@Z @ 0x18036E92C (-_PopulateIcon@AccountsSettingsButton@@AEAAJU_tagICON_DETAILS@@@Z.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x1803EAD7C (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 *     ?ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z @ 0x1803EBAF0 (-ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DUI_SetElementIcon(DirectUI::Element *a1, HICON a2)
{
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v5; // rdi
  unsigned int v6; // ebx

  Graphic = DirectUI::Value::CreateGraphic(a2, 0, 0, 0);
  v5 = Graphic;
  if ( Graphic )
  {
    v6 = DirectUI::Element::SetValue(a1, DirectUI::Element::ContentProp, 1, Graphic);
    DirectUI::Value::Release(v5);
  }
  else
  {
    DestroyIcon(a2);
    return (unsigned int)-2147024882;
  }
  return v6;
}
