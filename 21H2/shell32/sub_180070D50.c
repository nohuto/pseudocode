/*
 * XREFs of sub_180070D50 @ 0x180070D50
 * Callers:
 *     sub_18006A700 @ 0x18006A700 (sub_18006A700.c)
 * Callees:
 *     sub_180070DE8 @ 0x180070DE8 (sub_180070DE8.c)
 *     sub_180070F80 @ 0x180070F80 (sub_180070F80.c)
 */

__int64 __fastcall sub_180070D50(struct DirectUI::Element *a1, unsigned int *a2, DirectUI::Element **a3)
{
  int v6; // edi
  __int64 v7; // rax
  DirectUI::Element *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = sub_180070F80(264LL);
  v8 = (DirectUI::Element *)v7;
  if ( v7 )
    sub_180070DE8(v7);
  if ( v8 )
  {
    v6 = DirectUI::Element::Initialize(v8, 0, a1, a2);
    if ( v6 >= 0 )
    {
      v6 = DirectUI::Element::SetActive(v8, 1);
      if ( v6 >= 0 )
      {
        *a3 = v8;
        v8 = 0LL;
      }
    }
    if ( v8 )
      DirectUI::Element::Destroy(v8, 0);
  }
  return (unsigned int)v6;
}
