/*
 * XREFs of ?OnHosted@CControlPanelNavModuleInner@@MAEXPAVElement@DirectUI@@@Z @ 0x698F96D0
 * Callers:
 *     <none>
 * Callees:
 *     _SHActivateContext@4 @ 0x69952993 (_SHActivateContext@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CControlPanelNavModuleInner::OnHosted(CControlPanelNavModuleInner *this, struct DirectUI::Element *a2)
{
  ULONG_PTR v3; // [esp+4h] [ebp-Ch] BYREF

  HIDWORD(v3) = 0;
  SHActivateContext((ULONG_PTR *)((char *)&v3 + 4));
  DirectUI::Element::OnHosted(this, a2);
  if ( HIDWORD(v3) )
  {
    LODWORD(v3) = HIDWORD(v3);
    DeactivateActCtx(0, v3);
  }
}
