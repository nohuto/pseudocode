/*
 * XREFs of sub_18032D9D4 @ 0x18032D9D4
 * Callers:
 *     sub_180328D00 @ 0x180328D00 (sub_180328D00.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

void __fastcall sub_18032D9D4(DirectUI::Element *a1)
{
  _BYTE v2[8]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v3[8]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v4; // [rsp+30h] [rbp-28h]
  int v5; // [rsp+3Ch] [rbp-1Ch]

  v4 = *(_QWORD *)DirectUI::HWNDElement::ThemeChange(v2);
  v5 = 4;
  DirectUI::Element::BroadcastEvent(a1, (struct DirectUI::Event *)v3);
}
