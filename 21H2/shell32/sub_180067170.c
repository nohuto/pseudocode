/*
 * XREFs of sub_180067170 @ 0x180067170
 * Callers:
 *     <none>
 * Callees:
 *     sub_180067210 @ 0x180067210 (sub_180067210.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180067170(DirectUI::Element *a1)
{
  WCHAR Buffer[32]; // [rsp+20h] [rbp-58h] BYREF

  LoadStringW(hInstance, 0x7993u, Buffer, 32);
  a1 = (DirectUI::Element *)((char *)a1 - 224);
  DirectUI::Element::SetAccessible(a1, 1);
  DirectUI::Element::SetAccRole(a1, 16);
  DirectUI::Element::SetAccName(a1, Buffer);
  return sub_180067210(a1);
}
