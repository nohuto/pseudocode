/*
 * XREFs of sub_18059D590 @ 0x18059D590
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005FF64 @ 0x18005FF64 (sub_18005FF64.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

DirectUI::Button *__fastcall sub_18059D590(DirectUI::Button *lpMem, __int64 a2)
{
  char v2; // bl

  v2 = a2;
  sub_18005FF64((__int64)lpMem + 224, a2);
  DirectUI::Button::~Button(lpMem);
  if ( (v2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
