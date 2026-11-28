/*
 * XREFs of ?_IsPidlVisible@CISFBand@@IAEJPBU_ITEMID_CHILD@@@Z @ 0x69CD00D2
 * Callers:
 *     ?Exec@CISFBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x69CCDF20 (-Exec@CISFBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHIsButtonObscured@12 @ 0x69CB86A1 (_SHIsButtonObscured@12.c)
 *     ?_GetButtonFromPidl@CSFToolbar@@IAEJPBU_ITEMID_CHILD@@PAUTBBUTTONINFOW@@PAHPAPBU2@@Z @ 0x69CD970C (-_GetButtonFromPidl@CSFToolbar@@IAEJPBU_ITEMID_CHILD@@PAUTBBUTTONINFOW@@PAHPAPBU2@@Z.c)
 */

int __thiscall CISFBand::_IsPidlVisible(HWND *this, const struct _ITEMID_CHILD *a2)
{
  int result; // eax
  int v4; // [esp+8h] [ebp-1Ch] BYREF
  tagRECT Rect; // [esp+Ch] [ebp-18h] BYREF

  result = CSFToolbar::_GetButtonFromPidl((CSFToolbar *)(this + 14), a2, 0, &v4, 0);
  if ( result >= 0 )
  {
    GetClientRect(this[55], &Rect);
    return SHIsButtonObscured(this[55], &Rect, v4) != 0;
  }
  return result;
}
