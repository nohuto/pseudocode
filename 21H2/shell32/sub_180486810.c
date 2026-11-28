/*
 * XREFs of sub_180486810 @ 0x180486810
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001C6E4 @ 0x18001C6E4 (sub_18001C6E4.c)
 */

void __fastcall sub_180486810(DirectUI::Element *a1, __int64 a2)
{
  bool Selected; // al
  __int64 (__fastcall *v5)(char *); // [rsp+38h] [rbp+10h] BYREF

  v5 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
  if ( sub_18001C6E4((_QWORD *)(a2 + 8), &v5) && !*(_DWORD *)(a2 + 20) )
  {
    Selected = DirectUI::Element::GetSelected(a1);
    DirectUI::Element::SetSelected(a1, !Selected);
  }
  DirectUI::Element::OnEvent(a1, (struct DirectUI::Event *)a2);
}
