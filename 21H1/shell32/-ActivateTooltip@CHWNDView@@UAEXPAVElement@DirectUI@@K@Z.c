/*
 * XREFs of ?ActivateTooltip@CHWNDView@@UAEXPAVElement@DirectUI@@K@Z @ 0x69BF2DA0
 * Callers:
 *     <none>
 * Callees:
 *     _SHActivateContext@4 @ 0x69952993 (_SHActivateContext@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CHWNDView::ActivateTooltip(CHWNDView *this, struct DirectUI::Element *a2, unsigned int a3)
{
  ULONG_PTR v4; // [esp+4h] [ebp-Ch] BYREF

  HIDWORD(v4) = 0;
  SHActivateContext((ULONG_PTR *)((char *)&v4 + 4));
  DirectUI::HWNDElement::ActivateTooltip(this, a2, a3);
  if ( HIDWORD(v4) )
  {
    LODWORD(v4) = HIDWORD(v4);
    DeactivateActCtx(0, v4);
  }
}
