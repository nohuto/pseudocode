/*
 * XREFs of sub_18042BEE0 @ 0x18042BEE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001C6E4 @ 0x18001C6E4 (sub_18001C6E4.c)
 *     sub_180022378 @ 0x180022378 (sub_180022378.c)
 *     sub_18002318C @ 0x18002318C (sub_18002318C.c)
 */

void __fastcall sub_18042BEE0(DirectUI::Element *a1, __int64 a2)
{
  __int64 (__fastcall *v4)(char *); // [rsp+38h] [rbp+10h] BYREF

  if ( *(_DWORD *)(a2 + 20) == 4 )
  {
    v4 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::WindowDpiChanged;
    if ( sub_18001C6E4((_QWORD *)(a2 + 8), &v4) )
    {
      sub_18002318C(a1);
      sub_180022378((__int64)a1, 0, 1);
      *(_BYTE *)(a2 + 16) = 0;
    }
  }
  if ( !*(_BYTE *)(a2 + 16) )
    DirectUI::Element::OnEvent(a1, (struct DirectUI::Event *)a2);
}
