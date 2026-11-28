/*
 * XREFs of sub_18033AFA4 @ 0x18033AFA4
 * Callers:
 *     sub_180330D38 @ 0x180330D38 (sub_180330D38.c)
 *     sub_180331050 @ 0x180331050 (sub_180331050.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18033AFA4(DirectUI::Element **a1, int a2)
{
  DirectUI::Element *v4; // rcx
  int AccState; // eax
  int v7; // edx
  unsigned int v8; // eax

  v4 = *a1;
  if ( !v4 )
    return -2147418113;
  AccState = DirectUI::Element::GetAccState(v4);
  v7 = AccState | 0x2000;
  v8 = AccState & 0xFFFFDFFF;
  if ( a2 != 2 )
    v7 = v8;
  return DirectUI::Element::SetAccState(*a1, v7);
}
