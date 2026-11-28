/*
 * XREFs of ?TranslateAcceleratorIO@CSaveControlsModule@@UAGJPAUtagMSG@@@Z @ 0x698BED50
 * Callers:
 *     ?DUI_TranslateAcceleratorIO@@YGXPAUIUnknown@@J@Z @ 0x698BB470 (-DUI_TranslateAcceleratorIO@@YGXPAUIUnknown@@J@Z.c)
 * Callees:
 *     ?HasFocusIO@CSaveControlsModule@@UAGJXZ @ 0x698BEDC0 (-HasFocusIO@CSaveControlsModule@@UAGJXZ.c)
 *     ?_ControlHostHasFocus@@YGJPAVCAppControlHost@@@Z @ 0x698BEE0C (-_ControlHostHasFocus@@YGJPAVCAppControlHost@@@Z.c)
 *     ?DoDefaultAction@CAppControlHost@@QAEXXZ @ 0x698F9BEC (-DoDefaultAction@CAppControlHost@@QAEXXZ.c)
 */

int __stdcall CSaveControlsModule::TranslateAcceleratorIO(CSaveControlsModule *this, struct tagMSG *a2)
{
  int HasFocus; // esi
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // edi
  struct CAppControlHost *v6; // [esp+0h] [ebp-8h]

  HasFocus = 1;
  if ( !CSaveControlsModule::HasFocusIO(this) && a2->message == 256 && LODWORD(a2->wParam) == 13 )
  {
    v4 = StrToID(L"SaveControlsModuleInner");
    Descendent = DirectUI::Element::FindDescendent((CSaveControlsModule *)((char *)this - 152), v4);
    if ( Descendent )
    {
      HasFocus = _ControlHostHasFocus(v6);
      if ( !HasFocus )
        CAppControlHost::DoDefaultAction(*((CAppControlHost **)Descendent + 34));
    }
  }
  return HasFocus;
}
