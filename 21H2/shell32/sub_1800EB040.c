/*
 * XREFs of sub_1800EB040 @ 0x1800EB040
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005EB70 @ 0x18005EB70 (sub_18005EB70.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

void **__fastcall sub_1800EB040(void **lpMem, char a2)
{
  *lpMem = &off_1805B8900;
  sub_18005EB70(lpMem[4]);
  DirectUI::Layout::~Layout((DirectUI::Layout *)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
