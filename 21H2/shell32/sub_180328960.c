/*
 * XREFs of sub_180328960 @ 0x180328960
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001C6E4 @ 0x18001C6E4 (sub_18001C6E4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803269C4 @ 0x1803269C4 (sub_1803269C4.c)
 */

void __fastcall sub_180328960(DirectUI::Element *a1, __int64 a2)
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
      v6 = sub_1803269C4(a1);
      DirectUI::Element::FireEvent(a1, (struct DirectUI::Event *)v5, 1, 0);
      *(_BYTE *)(a2 + 16) = 1;
    }
  }
  if ( !*(_BYTE *)(a2 + 16) )
    DirectUI::Element::OnEvent(a1, (struct DirectUI::Event *)a2);
}
