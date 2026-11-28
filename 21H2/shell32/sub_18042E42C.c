/*
 * XREFs of sub_18042E42C @ 0x18042E42C
 * Callers:
 *     sub_18042F2A4 @ 0x18042F2A4 (sub_18042F2A4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18042E958 @ 0x18042E958 (sub_18042E958.c)
 */

int __fastcall sub_18042E42C(__int64 a1, const unsigned __int16 *a2, DirectUI::DUIXmlParser *a3)
{
  DirectUI::Element *v3; // rbx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v10; // [rsp+30h] [rbp-28h] BYREF

  v3 = *(DirectUI::Element **)(a1 + 144);
  v7 = StrToID(a2);
  Descendent = DirectUI::Element::FindDescendent(v3, v7);
  if ( !Descendent )
  {
    v10 = 0LL;
    LODWORD(Descendent) = DirectUI::DUIXmlParser::CreateElement(
                            a3,
                            a2,
                            0LL,
                            *(struct DirectUI::Element **)(a1 + 144),
                            0LL,
                            &v10);
    if ( (int)Descendent >= 0 )
    {
      sub_18042E958(a1, a3);
      LODWORD(Descendent) = DirectUI::Element::Add(*(DirectUI::Element **)(a1 + 144), v10);
    }
  }
  return (int)Descendent;
}
