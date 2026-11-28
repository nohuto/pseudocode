/*
 * XREFs of ?SetElementCustomString@CHardwareButtonFlyout@@AAEXPAVElement@DirectUI@@PBG@Z @ 0x103C1A4B
 * Callers:
 *     ?RespondToAudioChangeNotification@CHardwareButtonFlyout@@QAEXPAVCEndpointMonitor@@H@Z @ 0x103C166F (-RespondToAudioChangeNotification@CHardwareButtonFlyout@@QAEXPAVCEndpointMonitor@@H@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CHardwareButtonFlyout::SetElementCustomString(
        CHardwareButtonFlyout *this,
        struct DirectUI::Element *a2,
        const unsigned __int16 *a3)
{
  struct DirectUI::Value *String; // eax
  DirectUI::Value *v4; // esi

  String = DirectUI::Value::CreateString(a3, 0);
  v4 = String;
  if ( String )
  {
    DirectUI::Element::SetValue(
      a2,
      (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::CustomProp,
      1,
      String);
    DirectUI::Value::Release(v4);
  }
}
