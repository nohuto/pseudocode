/*
 * XREFs of sub_1804412E0 @ 0x1804412E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_1804412E0(LPVOID lpMem, char a2)
{
  PropVariantClear((PROPVARIANT *)lpMem + 10);
  PropVariantClear((PROPVARIANT *)lpMem + 9);
  sub_1800056F0((__int64 *)lpMem + 26);
  DirectUI::Element::~Element((DirectUI::Element *)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
