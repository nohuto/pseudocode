/*
 * XREFs of sub_1803F8978 @ 0x1803F8978
 * Callers:
 *     sub_1803F7E04 @ 0x1803F7E04 (sub_1803F7E04.c)
 *     sub_1803FA9D4 @ 0x1803FA9D4 (sub_1803FA9D4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803F8978(DirectUI::Element *a1, int a2, const unsigned __int16 *a3, int a4)
{
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rbx
  int v10; // edx

  v8 = StrToID(off_1805FA5C8[a2]);
  Descendent = DirectUI::Element::FindDescendent(a1, v8);
  DirectUI::Element::SetContentString(Descendent, a3);
  v10 = (a2 == 0 ? 4 : 0) | 0x40;
  if ( !a4 )
    v10 = a2 == 0 ? 4 : 0;
  DirectUI::Element::SetContentAlign(Descendent, v10);
  return 0LL;
}
