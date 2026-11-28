/*
 * XREFs of sub_18010FF00 @ 0x18010FF00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180077000 @ 0x180077000 (sub_180077000.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

void __fastcall sub_18010FF00(DirectUI::Element *a1, struct DirectUI::Element *a2)
{
  ULONG_PTR ulCookie; // [rsp+20h] [rbp-18h] BYREF

  ulCookie = 0LL;
  sub_180077000(&ulCookie);
  DirectUI::Element::OnHosted(a1, a2);
  if ( ulCookie )
    DeactivateActCtx(0, ulCookie);
}
