/*
 * XREFs of sub_180327B90 @ 0x180327B90
 * Callers:
 *     sub_1804751B4 @ 0x1804751B4 (sub_1804751B4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18047535C @ 0x18047535C (sub_18047535C.c)
 */

void __fastcall sub_180327B90(__int64 a1)
{
  DirectUI::Element *v2; // rax
  _QWORD v3[5]; // [rsp+20h] [rbp-38h] BYREF

  v2 = (DirectUI::Element *)sub_18047535C();
  if ( v2 )
  {
    v3[1] = off_1806FF3C8;
    v3[0] = v2;
    v3[4] = a1;
    DirectUI::Element::FireEvent(v2, (struct DirectUI::Event *)v3, 1, 0);
  }
}
