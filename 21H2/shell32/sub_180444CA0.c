/*
 * XREFs of sub_180444CA0 @ 0x180444CA0
 * Callers:
 *     sub_180445060 @ 0x180445060 (sub_180445060.c)
 * Callees:
 *     sub_180070F80 @ 0x180070F80 (sub_180070F80.c)
 *     sub_180444EC0 @ 0x180444EC0 (sub_180444EC0.c)
 */

__int64 __fastcall sub_180444CA0(struct DirectUI::Element *a1, unsigned int *a2, DirectUI::Element **a3)
{
  int v6; // edi
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (DirectUI::Element *)sub_180070F80(0x110uLL);
  v8 = v7;
  if ( v7 )
    sub_180444EC0(v7);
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
