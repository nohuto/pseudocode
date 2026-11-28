/*
 * XREFs of sub_18034B9F0 @ 0x18034B9F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180058B40 @ 0x180058B40 (sub_180058B40.c)
 *     sub_18034B0B8 @ 0x18034B0B8 (sub_18034B0B8.c)
 *     sub_18034C270 @ 0x18034C270 (sub_18034C270.c)
 *     sub_180582D28 @ 0x180582D28 (sub_180582D28.c)
 */

void __fastcall sub_18034B9F0(DirectUI::DUIXmlParser **a1, __int64 *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r9
  DirectUI::DUIXmlParser **v8; // rsi
  DirectUI::DUIXmlParser *v9; // rcx
  __int64 (__fastcall *v10)(char *); // [rsp+48h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 2
    && (v10 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click, sub_18034B0B8(&v10, a2 + 1))
    && *((_DWORD *)a2 + 8) == 1 )
  {
    v4 = *a2;
    *((_BYTE *)a2 + 16) = 1;
    if ( (DirectUI::DUIXmlParser *)v4 == a1[37] )
    {
      v5 = 0LL;
LABEL_12:
      sub_18034C270(a1, v5);
      goto LABEL_19;
    }
    if ( *(_DWORD *)(v4 + 216) == 1 )
    {
      v5 = *(_QWORD *)(v4 + 224);
      goto LABEL_12;
    }
    if ( *(_DWORD *)(v4 + 216) == 5 )
    {
      v6 = *(_QWORD *)(v4 + 360);
      if ( v6 )
        sub_180582D28(v6, a1[32], a1[27]);
    }
    else
    {
      *((_BYTE *)a2 + 16) = 0;
    }
  }
  else if ( *((_DWORD *)a2 + 5) == 4 )
  {
    v10 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::ThemeChange;
    if ( sub_18034B0B8(&v10, a2 + 1) )
    {
      v8 = a1 + 44;
      v9 = a1[44];
      if ( v9 )
      {
        DirectUI::DUIXmlParser::Destroy(v9);
        *v8 = 0LL;
      }
      if ( (int)sub_180058B40(hInstance, 0x17u, 1LL, v7, 0LL, (DirectUI::DUIXmlParser *)(a1 + 44)) >= 0 )
      {
        DirectUI::DUIXmlParser::UpdateSheets(*v8, (struct DirectUI::Element *)a1);
        *((_BYTE *)a2 + 16) = 1;
      }
    }
  }
LABEL_19:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent((DirectUI::Element *)a1, (struct DirectUI::Event *)a2);
}
