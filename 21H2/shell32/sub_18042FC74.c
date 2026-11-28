/*
 * XREFs of sub_18042FC74 @ 0x18042FC74
 * Callers:
 *     sub_18042F040 @ 0x18042F040 (sub_18042F040.c)
 *     sub_1804304E8 @ 0x1804304E8 (sub_1804304E8.c)
 * Callees:
 *     sub_18010241C @ 0x18010241C (sub_18010241C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

void __fastcall sub_18042FC74(DirectUI::Element *a1)
{
  _BYTE v2[8]; // [rsp+20h] [rbp-38h] BYREF
  void *v3; // [rsp+28h] [rbp-30h]

  sub_18010241C(a1);
  v3 = off_1806FF600;
  DirectUI::Element::FireEvent(a1, (struct DirectUI::Event *)v2, 1, 0);
}
