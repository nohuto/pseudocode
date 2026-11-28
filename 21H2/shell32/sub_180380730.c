/*
 * XREFs of sub_180380730 @ 0x180380730
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001C6E4 @ 0x18001C6E4 (sub_18001C6E4.c)
 *     sub_1800D7234 @ 0x1800D7234 (sub_1800D7234.c)
 *     sub_1800D7F74 @ 0x1800D7F74 (sub_1800D7F74.c)
 *     sub_180380EC4 @ 0x180380EC4 (sub_180380EC4.c)
 *     sub_1803814F8 @ 0x1803814F8 (sub_1803814F8.c)
 *     sub_1803816D4 @ 0x1803816D4 (sub_1803816D4.c)
 */

void __fastcall sub_180380730(DirectUI::Element *a1, __int64 a2)
{
  unsigned __int16 ID; // bx
  unsigned __int16 v5; // bx
  const WCHAR *v6; // rdx
  unsigned __int16 v7; // bx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 (__fastcall *v10)(char *); // [rsp+48h] [rbp+10h] BYREF

  if ( *(_DWORD *)(a2 + 20) == 2 )
  {
    v10 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
    if ( !sub_18001C6E4((_QWORD *)(a2 + 8), &v10) || !DirectUI::Element::GetID(*(DirectUI::Element **)a2) )
      goto LABEL_19;
    ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
    if ( ID == (unsigned __int16)StrToID(L"HelpButton") )
    {
      sub_180380EC4(*((_QWORD *)a1 + 27));
LABEL_15:
      *(_BYTE *)(a2 + 16) = 1;
      goto LABEL_19;
    }
    v5 = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
    if ( v5 != (unsigned __int16)StrToID(L"PreviewButton") )
    {
      v7 = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
      if ( v7 != (unsigned __int16)StrToID(L"OverflowButton") )
        goto LABEL_19;
      v8 = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
      Descendent = DirectUI::Element::FindDescendent(a1, v8);
      sub_1803814F8(a1, Descendent);
      goto LABEL_15;
    }
    if ( GetKeyState(16) >= 0 )
    {
      if ( !(unsigned int)sub_1800D7234((__int64)a1, L"ReadingPaneSizer_Visible") )
        goto LABEL_15;
      v6 = L"ReadingPaneSizer_Visible";
    }
    else
    {
      if ( !(unsigned int)sub_1800D7234((__int64)a1, L"PreviewPaneSizer_Visible") )
        goto LABEL_15;
      v6 = L"PreviewPaneSizer_Visible";
    }
    sub_1803816D4(a1, v6);
    goto LABEL_15;
  }
  if ( *(_DWORD *)(a2 + 20) == 4 )
  {
    v10 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::WindowDpiChanged;
    if ( sub_18001C6E4((_QWORD *)(a2 + 8), &v10) )
    {
      sub_1800D7F74((__int64)a1, 1u);
      *(_BYTE *)(a2 + 16) = 0;
    }
  }
LABEL_19:
  if ( !*(_BYTE *)(a2 + 16) )
    DirectUI::Element::OnEvent(a1, (struct DirectUI::Event *)a2);
}
