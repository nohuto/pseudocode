/*
 * XREFs of sub_180437FC0 @ 0x180437FC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001C6E4 @ 0x18001C6E4 (sub_18001C6E4.c)
 *     sub_1800EA850 @ 0x1800EA850 (sub_1800EA850.c)
 *     sub_18010983C @ 0x18010983C (sub_18010983C.c)
 */

void __fastcall sub_180437FC0(void **a1, __int64 a2)
{
  __int64 (__fastcall *v4)(char *); // [rsp+38h] [rbp+10h] BYREF

  if ( *(_DWORD *)(a2 + 20) == 4 )
  {
    v4 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::ThemeChange;
    if ( sub_18001C6E4((_QWORD *)(a2 + 8), &v4) )
    {
      sub_18010983C(a1 + 30, 0LL);
      sub_1800EA850((__int64)a1);
    }
  }
  if ( !*(_BYTE *)(a2 + 16) )
    DirectUI::Element::OnEvent((DirectUI::Element *)a1, (struct DirectUI::Event *)a2);
}
