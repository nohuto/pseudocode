/*
 * XREFs of ?_InitItem@SettingsButton@@AAEJPBG0PAUIPopupBase@@PAUICommandInvoker@@@Z @ 0x1035EA28
 * Callers:
 *     ?Create@SettingsButton@@SGJPBG0PAUIPopupBase@@PAUICommandInvoker@@PAVElement@DirectUI@@PAKPAPAV45@@Z @ 0x1035E7A0 (-Create@SettingsButton@@SGJPBG0PAUIPopupBase@@PAUICommandInvoker@@PAVElement@DirectUI@@PAKPAPAV4.c)
 * Callees:
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 *     ??4?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QAEAAV012@PAUICommandInvoker@@@Z @ 0x1035E6B9 (--4-$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QAEAAV012@PAUICommandInvoker@@@Z.c)
 *     ?DUI_SetDescendentElementText@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z @ 0x103CCD32 (-DUI_SetDescendentElementText@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z.c)
 */

int __thiscall SettingsButton::_InitItem(
        SettingsButton *this,
        struct DirectUI::Element *a2,
        const unsigned __int16 *a3,
        struct IPopupBase *a4,
        struct ICommandInvoker *a5)
{
  int result; // eax
  const unsigned __int16 *v7; // [esp+0h] [ebp-4h]
  HINSTANCE savedregs; // [esp+4h] [ebp+0h]

  Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((int *)this + 64, (int)a4);
  Microsoft::WRL::ComPtr<ICommandInvoker>::operator=((ICommandInvoker **)this + 65, (volatile signed __int32 *)a5);
  result = DUI_SetDescendentElementText(a2, 0, v7, savedregs);
  if ( result >= 0 )
  {
    result = DirectUI::Element::SetAccName(this, (const unsigned __int16 *)a2);
    if ( result >= 0 )
    {
      if ( a3 )
        return DirectUI::Element::SetID(this, a3);
    }
  }
  return result;
}
