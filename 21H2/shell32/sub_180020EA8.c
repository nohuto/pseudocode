/*
 * XREFs of sub_180020EA8 @ 0x180020EA8
 * Callers:
 *     sub_180020D50 @ 0x180020D50 (sub_180020D50.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

struct DirectUI::Element *__fastcall sub_180020EA8(struct DirectUI::Element **a1, const unsigned __int16 *a2)
{
  DirectUI::Element *Root; // rbx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *result; // rax
  struct DirectUI::Element *v7; // [rsp+20h] [rbp-18h] BYREF

  Root = DirectUI::Element::GetRoot((DirectUI::Element *)a1);
  v5 = StrToID(a2);
  result = DirectUI::Element::FindDescendent(Root, v5);
  v7 = result;
  if ( !result )
  {
    DirectUI::Element::Create(0, a1[34], 0LL, &v7);
    result = v7;
    if ( v7 )
    {
      if ( (int)DirectUI::Element::Add(a1[34], v7) < 0 )
      {
        DirectUI::Element::Destroy(v7, 1);
        return 0LL;
      }
      else
      {
        DirectUI::Element::SetContentAlign(v7, 13);
        DirectUI::Element::SetID(v7, a2);
        return v7;
      }
    }
  }
  return result;
}
