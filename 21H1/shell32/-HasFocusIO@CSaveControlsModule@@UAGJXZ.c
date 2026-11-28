/*
 * XREFs of ?HasFocusIO@CSaveControlsModule@@UAGJXZ @ 0x698BEDC0
 * Callers:
 *     ?DUI_TranslateAcceleratorIO@@YGXPAUIUnknown@@J@Z @ 0x698BB470 (-DUI_TranslateAcceleratorIO@@YGXPAUIUnknown@@J@Z.c)
 *     ?TranslateAcceleratorIO@CSaveControlsModule@@UAGJPAUtagMSG@@@Z @ 0x698BED50 (-TranslateAcceleratorIO@CSaveControlsModule@@UAGJPAUtagMSG@@@Z.c)
 * Callees:
 *     ?_ControlHostHasFocus@@YGJPAVCAppControlHost@@@Z @ 0x698BEE0C (-_ControlHostHasFocus@@YGJPAVCAppControlHost@@@Z.c)
 */

int __stdcall CSaveControlsModule::HasFocusIO(CSaveControlsModule *this)
{
  int HasFocus; // esi
  unsigned __int16 v2; // ax
  struct CAppControlHost *v4; // [esp+0h] [ebp-8h]
  struct CAppControlHost *v5; // [esp+0h] [ebp-8h]

  HasFocus = 1;
  v2 = StrToID(L"SaveControlsModuleInner");
  if ( DirectUI::Element::FindDescendent((CSaveControlsModule *)((char *)this - 152), v2) )
  {
    HasFocus = _ControlHostHasFocus(v4);
    if ( HasFocus == 1 )
      return _ControlHostHasFocus(v5);
  }
  return HasFocus;
}
