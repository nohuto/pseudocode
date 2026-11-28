/*
 * XREFs of ?InitializeFocus@CImmersiveOpenWithUI@@AEAAXXZ @ 0x18000AD24
 * Callers:
 *     ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18000D920 (-_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CImmersiveOpenWithUI::InitializeFocus(CImmersiveOpenWithUI *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  v2 = *((_QWORD *)this + 30);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 168LL))(v2);
    v3 = *((_QWORD *)this + 33);
  }
  else
  {
    DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 33), 0);
    v3 = *((_QWORD *)this + 11);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 168LL))(v3);
  DUI_SetDescendentElementFontSizeForScaleFactor(
    *((struct DirectUI::Element **)this + 10),
    L"ConfirmButton",
    *((double *)this + 67));
}
