/*
 * XREFs of sub_180439BE0 @ 0x180439BE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180077000 @ 0x180077000 (sub_180077000.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

void __fastcall sub_180439BE0(DirectUI::HWNDElement *a1, struct DirectUI::Element *a2, unsigned int a3)
{
  ULONG_PTR ulCookie; // [rsp+20h] [rbp-28h] BYREF

  ulCookie = 0LL;
  sub_180077000(&ulCookie);
  DirectUI::HWNDElement::ActivateTooltip(a1, a2, a3);
  if ( ulCookie )
    DeactivateActCtx(0, ulCookie);
}
