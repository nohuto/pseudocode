/*
 * XREFs of sub_180105680 @ 0x180105680
 * Callers:
 *     <none>
 * Callees:
 *     sub_18010ECB0 @ 0x18010ECB0 (sub_18010ECB0.c)
 */

char __fastcall sub_180105680(
        __int64 a1,
        __int64 a2,
        struct DirectUI::Element *a3,
        int a4,
        DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  struct DirectUI::Element *Root; // rax

  Root = DirectUI::Element::GetRoot((DirectUI::Element *)(a1 - 328));
  if ( Root )
  {
    LOBYTE(Root) = DirectUI::Value::IsEqual(a5, a6);
    if ( !(_BYTE)Root )
    {
      Root = (struct DirectUI::Element *)DirectUI::Element::FontSizeProp();
      if ( a3 == Root )
      {
        LODWORD(Root) = *((_DWORD *)a3 + 2) & 3;
        if ( (_DWORD)Root == a4 )
          LOBYTE(Root) = sub_18010ECB0(a1 - 8);
      }
    }
  }
  return (char)Root;
}
