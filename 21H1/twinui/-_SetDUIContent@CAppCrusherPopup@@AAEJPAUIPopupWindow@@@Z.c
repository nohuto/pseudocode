/*
 * XREFs of ?_SetDUIContent@CAppCrusherPopup@@AAEJPAUIPopupWindow@@@Z @ 0x101B3E73
 * Callers:
 *     ?Initialize@CAppCrusherPopup@@UAGJPAUHWND__@@PAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@ABUtagRECT@@@Z @ 0x101B3920 (-Initialize@CAppCrusherPopup@@UAGJPAUHWND__@@PAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATE.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_SetDUIInfoText@CAppCrusherPopup@@AAEJPAVElement@DirectUI@@@Z @ 0x101B3F16 (-_SetDUIInfoText@CAppCrusherPopup@@AAEJPAVElement@DirectUI@@@Z.c)
 */

int __thiscall CAppCrusherPopup::_SetDUIContent(CAppCrusherPopup *this, struct IPopupWindow *a2)
{
  int v3; // esi
  struct DirectUI::DUIXmlParser *v5; // [esp+Ch] [ebp-8h] BYREF
  struct DirectUI::Element *v6; // [esp+10h] [ebp-4h] BYREF

  v3 = DirectUI::DUIXmlParser::Create(&v5, 0, 0, 0, 0);
  if ( v3 >= 0 )
  {
    v3 = DirectUI::DUIXmlParser::SetXMLFromResource(v5, 0x2A31u, (HINSTANCE)&_ImageBase, (HINSTANCE)&_ImageBase);
    if ( v3 >= 0 )
    {
      v3 = DirectUI::DUIXmlParser::CreateElement(v5, L"AppCrusherPopup", 0, 0, 0, &v6);
      if ( v3 >= 0 )
      {
        v3 = CAppCrusherPopup::_SetDUIInfoText(this, v6);
        if ( v3 < 0
          || (v3 = (*(int (__thiscall **)(_DWORD, struct IPopupWindow *, struct DirectUI::Element *))(*(_DWORD *)a2 + 172))(
                     *(_DWORD *)(*(_DWORD *)a2 + 172),
                     a2,
                     v6),
              v3 < 0) )
        {
          DirectUI::Element::Destroy(v6, 0);
        }
      }
    }
    DirectUI::DUIXmlParser::Destroy(v5);
  }
  return v3;
}
