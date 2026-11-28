/*
 * XREFs of sub_180023BD4 @ 0x180023BD4
 * Callers:
 *     sub_180023B88 @ 0x180023B88 (sub_180023B88.c)
 * Callees:
 *     sub_18001FD4C @ 0x18001FD4C (sub_18001FD4C.c)
 *     sub_180023524 @ 0x180023524 (sub_180023524.c)
 *     sub_180023CB0 @ 0x180023CB0 (sub_180023CB0.c)
 */

int __fastcall sub_180023BD4(struct DirectUI::Element *a1, struct DirectUI::Element **a2)
{
  int result; // eax
  DirectUI::DUIXmlParser *v5; // rax
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v8; // rcx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // rax
  __int64 v11; // rcx

  result = *((_DWORD *)a1 + 62);
  if ( result == -2147024875 )
  {
    result = sub_180023524(&stru_1806FF630, *((_DWORD *)a1 + 63));
    *((_DWORD *)a1 + 62) = result;
  }
  if ( result >= 0 )
  {
    v5 = (DirectUI::DUIXmlParser *)sub_18001FD4C();
    result = DirectUI::DUIXmlParser::CreateElement(v5, L"StatusBarModule", a1, 0LL, 0LL, a2);
    if ( result >= 0 )
    {
      v6 = StrToID(L"PropertyFieldList");
      Descendent = DirectUI::Element::FindDescendent(a1, v6);
      result = sub_180023CB0(v8, Descendent);
      if ( result < 0
        || (v9 = StrToID(L"ButtonList"),
            v10 = DirectUI::Element::FindDescendent(a1, v9),
            result = sub_180023CB0(v11, v10),
            result < 0) )
      {
        *a2 = 0LL;
      }
    }
  }
  return result;
}
