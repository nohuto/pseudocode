/*
 * XREFs of sub_1803DEAC0 @ 0x1803DEAC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001C6E4 @ 0x18001C6E4 (sub_18001C6E4.c)
 *     sub_1800EAD20 @ 0x1800EAD20 (sub_1800EAD20.c)
 *     sub_1803E0054 @ 0x1803E0054 (sub_1803E0054.c)
 */

void __fastcall sub_1803DEAC0(DirectUI::Element *a1, __int64 a2)
{
  int v2; // eax
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 (__fastcall *v7)(char *); // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_DWORD *)(a2 + 20);
  if ( v2 == 2 )
  {
    v7 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
    if ( sub_18001C6E4((_QWORD *)(a2 + 8), &v7) )
    {
      v5 = StrToID(L"SplitMenuButton");
      Descendent = DirectUI::Element::FindDescendent(a1, v5);
      sub_1803E0054(a1, *(_QWORD *)a2 == (_QWORD)Descendent);
      *(_BYTE *)(a2 + 16) = 1;
      goto LABEL_8;
    }
    v2 = *(_DWORD *)(a2 + 20);
  }
  if ( v2 == 4 )
  {
    v7 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::WindowDpiChanged;
    if ( sub_18001C6E4((_QWORD *)(a2 + 8), &v7) )
    {
      sub_1800EAD20((__int64)a1);
      *(_BYTE *)(a2 + 16) = 0;
    }
  }
LABEL_8:
  if ( !*(_BYTE *)(a2 + 16) )
    DirectUI::Element::OnEvent(a1, (struct DirectUI::Event *)a2);
}
