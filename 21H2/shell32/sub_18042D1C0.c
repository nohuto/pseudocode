/*
 * XREFs of sub_18042D1C0 @ 0x18042D1C0
 * Callers:
 *     sub_18042CE10 @ 0x18042CE10 (sub_18042CE10.c)
 *     sub_18042CEA0 @ 0x18042CEA0 (sub_18042CEA0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

void __fastcall sub_18042D1C0(DirectUI::Element *a1, int a2, __int64 a3)
{
  _QWORD v3[4]; // [rsp+20h] [rbp-48h] BYREF
  int v4; // [rsp+40h] [rbp-28h]
  __int64 v5; // [rsp+48h] [rbp-20h]

  if ( !*((_BYTE *)a1 + 269) )
  {
    v3[1] = off_1806FF5F0;
    v3[0] = a1;
    v4 = a2;
    v5 = a3;
    DirectUI::Element::FireEvent(a1, (struct DirectUI::Event *)v3, 1, 0);
  }
}
