/*
 * XREFs of ?InitializeFocus@CImmersiveOpenWithUI@@AAEXXZ @ 0x10285999
 * Callers:
 *     ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AAEJXZ @ 0x10288402 (-_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?DUI_SetDescendentElementFontSizeForScaleFactor@@YGJPAVElement@DirectUI@@PBGN@Z @ 0x1028490C (-DUI_SetDescendentElementFontSizeForScaleFactor@@YGJPAVElement@DirectUI@@PBGN@Z.c)
 */

void __thiscall CImmersiveOpenWithUI::InitializeFocus(CImmersiveOpenWithUI *this)
{
  int v2; // edi
  int v3; // edi
  double v4; // [esp+8h] [ebp-Ch]

  v2 = *((_DWORD *)this + 31);
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v2 + 84))(*((_DWORD *)this + 31));
    v3 = *((_DWORD *)this + 34);
  }
  else
  {
    DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 34), 0);
    v3 = *((_DWORD *)this + 12);
  }
  (*(void (__thiscall **)(int))(*(_DWORD *)v3 + 84))(v3);
  DUI_SetDescendentElementFontSizeForScaleFactor(
    (int)L"ConfirmButton",
    *((DirectUI::Element **)this + 11),
    *((double *)this + 37),
    v4);
}
