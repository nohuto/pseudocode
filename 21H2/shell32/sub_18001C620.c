/*
 * XREFs of sub_18001C620 @ 0x18001C620
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001C6E4 @ 0x18001C6E4 (sub_18001C6E4.c)
 *     sub_180025B68 @ 0x180025B68 (sub_180025B68.c)
 *     sub_18043FB64 @ 0x18043FB64 (sub_18043FB64.c)
 *     sub_180440450 @ 0x180440450 (sub_180440450.c)
 *     sub_180440698 @ 0x180440698 (sub_180440698.c)
 *     sub_180440CC8 @ 0x180440CC8 (sub_180440CC8.c)
 *     sub_180530FD0 @ 0x180530FD0 (sub_180530FD0.c)
 */

void __fastcall sub_18001C620(struct DirectUI::Element *a1, _QWORD *a2)
{
  _QWORD *v4; // rbx
  __int64 v5; // rbx
  unsigned int v6; // edi
  __int64 v7; // rax
  DirectUI::Element *v8; // rcx
  unsigned __int16 v9; // bx
  __int64 v10; // rdx
  DirectUI::Element *v11; // rcx
  unsigned __int16 ID; // bx
  unsigned __int16 v13; // bx
  __int64 v14; // rax
  __int64 v15; // rdx
  DirectUI::DUIXmlParser *v16; // [rsp+48h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    v4 = a2 + 1;
    if ( (_UNKNOWN *)a2[1] == off_1806FF5F0 )
    {
      v5 = a2[5];
      v6 = *((_DWORD *)a2 + 8);
      v7 = sub_180025B68(*a2);
      sub_180440698(a1, v7, v6, v5);
    }
    else
    {
      v16 = (DirectUI::DUIXmlParser *)DirectUI::Selector::SelectionChange;
      if ( (unsigned __int8)sub_18001C6E4(v4, &v16) && !*((_BYTE *)a1 + 329) )
      {
        v8 = (DirectUI::Element *)a2[5];
        *((_BYTE *)a2 + 16) = 1;
        if ( v8 && (v9 = DirectUI::Element::GetID(v8), v9 == (unsigned __int16)StrToID(L"ViewMode_Details")) )
        {
          sub_180440CC8(a1, 4LL, 16LL);
          v10 = 8276LL;
        }
        else
        {
          v11 = (DirectUI::Element *)a2[5];
          if ( !v11 )
            goto LABEL_3;
          ID = DirectUI::Element::GetID(v11);
          if ( ID != (unsigned __int16)StrToID(L"ViewMode_LargeIcons") )
            goto LABEL_3;
          sub_180440CC8(a1, 5LL, 96LL);
          v10 = 8277LL;
        }
      }
      else
      {
        v16 = (DirectUI::DUIXmlParser *)DirectUI::Button::Click;
        if ( !(unsigned __int8)sub_18001C6E4(v4, &v16) )
          goto LABEL_3;
        v13 = DirectUI::Element::GetID((DirectUI::Element *)*a2);
        if ( v13 != (unsigned __int16)StrToID(L"PropertyButton") )
          goto LABEL_3;
        v14 = sub_18043FB64(*a2);
        sub_180440450(a1, *(_QWORD *)(v14 + 208));
        v10 = 8278LL;
      }
      WinSqmIncrementDWORD(0LL, v10, 1LL);
    }
  }
  else if ( *((_DWORD *)a2 + 5) == 4 )
  {
    v16 = (DirectUI::DUIXmlParser *)DirectUI::HWNDElement::ThemeChange;
    if ( (unsigned __int8)sub_18001C6E4(a2 + 1, &v16) )
    {
      if ( (int)sub_180530FD0(&stru_1806FF630, v15, &v16) >= 0 )
      {
        DirectUI::DUIXmlParser::UpdateSheets(v16, a1);
        *((_BYTE *)a2 + 16) = 1;
      }
    }
  }
LABEL_3:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(a1, (struct DirectUI::Event *)a2);
}
