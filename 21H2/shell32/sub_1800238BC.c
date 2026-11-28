/*
 * XREFs of sub_1800238BC @ 0x1800238BC
 * Callers:
 *     sub_180023950 @ 0x180023950 (sub_180023950.c)
 * Callees:
 *     sub_180021F58 @ 0x180021F58 (sub_180021F58.c)
 *     sub_180070F80 @ 0x180070F80 (sub_180070F80.c)
 */

__int64 __fastcall sub_1800238BC(struct DirectUI::Element *a1, unsigned int *a2, DirectUI::Element **a3)
{
  int v6; // edi
  __int64 v7; // rax
  DirectUI::Element *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = sub_180070F80(336LL);
  v8 = (DirectUI::Element *)v7;
  if ( v7 )
    sub_180021F58(v7);
  if ( v8 )
  {
    v6 = DirectUI::Element::Initialize(v8, 0, a1, a2);
    if ( v6 >= 0 )
    {
      v6 = DirectUI::Element::SetActive(v8, 0);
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
