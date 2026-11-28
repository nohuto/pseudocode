/*
 * XREFs of sub_180448F90 @ 0x180448F90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180449114 @ 0x180449114 (sub_180449114.c)
 */

DirectUI::Button *__fastcall sub_180448F90(DirectUI::Button *lpMem, __int64 a2)
{
  char v2; // bl

  v2 = a2;
  sub_180449114((char *)lpMem + 208, a2);
  DirectUI::Button::~Button(lpMem);
  if ( (v2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
