/*
 * XREFs of ?_InitItem@AccountsCommandsLink@@AAEJPBG0PAUIPopupBase@@PAUICommandInvoker@@@Z @ 0x10361ED9
 * Callers:
 *     ?Create@AccountsCommandsLink@@SGJPBG0PAUIPopupBase@@PAUICommandInvoker@@PAVElement@DirectUI@@PAKPAPAV45@@Z @ 0x10361D50 (-Create@AccountsCommandsLink@@SGJPBG0PAUIPopupBase@@PAUICommandInvoker@@PAVElement@DirectUI@@PAK.c)
 * Callees:
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 *     ??4?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QAEAAV012@PAUICommandInvoker@@@Z @ 0x1035E6B9 (--4-$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QAEAAV012@PAUICommandInvoker@@@Z.c)
 *     ?DUI_SetElementTextAndAccName@@YGJPAVElement@DirectUI@@PBGPAUHINSTANCE__@@@Z @ 0x103CCEAB (-DUI_SetElementTextAndAccName@@YGJPAVElement@DirectUI@@PBGPAUHINSTANCE__@@@Z.c)
 */

int __thiscall AccountsCommandsLink::_InitItem(
        AccountsCommandsLink *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IPopupBase *a4,
        struct ICommandInvoker *a5)
{
  int v6; // esi
  const unsigned __int16 *v8; // [esp+0h] [ebp-Ch]
  HINSTANCE v9; // [esp+4h] [ebp-8h]

  v6 = 0;
  Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((int *)this + 64, (int)a4);
  Microsoft::WRL::ComPtr<ICommandInvoker>::operator=((ICommandInvoker **)this + 65, (volatile signed __int32 *)a5);
  if ( !a2 || !*a2 || (v6 = DUI_SetElementTextAndAccName(0, v8, v9), v6 >= 0) )
  {
    if ( a3 && *a3 )
      return DirectUI::Element::SetID(this, a3);
  }
  return v6;
}
