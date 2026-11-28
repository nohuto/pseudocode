/*
 * XREFs of sub_1803288A0 @ 0x1803288A0
 * Callers:
 *     sub_180328770 @ 0x180328770 (sub_180328770.c)
 * Callees:
 *     sub_18001C6E4 @ 0x18001C6E4 (sub_18001C6E4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180326D54 @ 0x180326D54 (sub_180326D54.c)
 */

void __fastcall sub_1803288A0(DirectUI::Element *a1, __int64 a2)
{
  __int64 (__fastcall *v4)(char *); // [rsp+20h] [rbp-48h] BYREF
  _QWORD v5[4]; // [rsp+28h] [rbp-40h] BYREF
  int v6; // [rsp+48h] [rbp-20h]

  if ( !*(_DWORD *)(a2 + 20) )
  {
    v4 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
    if ( sub_18001C6E4((_QWORD *)(a2 + 8), &v4) )
    {
      v5[0] = *(_QWORD *)a2;
      v5[1] = off_1806FF3E8;
      v6 = sub_180326D54(a1);
      DirectUI::Element::FireEvent(a1, (struct DirectUI::Event *)v5, 1, 0);
      *(_BYTE *)(a2 + 16) = 1;
    }
  }
  DirectUI::Element::OnEvent(a1, (struct DirectUI::Event *)a2);
}
