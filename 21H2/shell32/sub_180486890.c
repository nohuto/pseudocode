/*
 * XREFs of sub_180486890 @ 0x180486890
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001C6E4 @ 0x18001C6E4 (sub_18001C6E4.c)
 *     sub_1804863F4 @ 0x1804863F4 (sub_1804863F4.c)
 *     sub_180487BE4 @ 0x180487BE4 (sub_180487BE4.c)
 */

void __fastcall sub_180486890(DirectUI::Element *a1, __int64 a2)
{
  __int64 (__fastcall *v4)(char *); // [rsp+38h] [rbp+10h] BYREF

  if ( !*(_DWORD *)(a2 + 20) )
  {
    v4 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
    if ( sub_18001C6E4((_QWORD *)(a2 + 8), &v4) && sub_1804863F4(a1) )
    {
      sub_180487BE4(*((_QWORD *)a1 + 27));
      *(_BYTE *)(a2 + 16) = 1;
    }
  }
  DirectUI::Element::OnEvent(a1, (struct DirectUI::Event *)a2);
}
