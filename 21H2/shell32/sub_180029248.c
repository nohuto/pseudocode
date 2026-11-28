/*
 * XREFs of sub_180029248 @ 0x180029248
 * Callers:
 *     sub_180029154 @ 0x180029154 (sub_180029154.c)
 *     sub_18059E828 @ 0x18059E828 (sub_18059E828.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180029248(__int64 a1)
{
  DirectUI::Button::Button((DirectUI::Button *)a1);
  *(_QWORD *)a1 = &off_1805BAA20;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_WORD *)(a1 + 216) = 0;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  return a1;
}
