/*
 * XREFs of sub_18059E7B4 @ 0x18059E7B4
 * Callers:
 *     sub_18059D2CC @ 0x18059D2CC (sub_18059D2CC.c)
 *     sub_18059DE00 @ 0x18059DE00 (sub_18059DE00.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18059E7B4(__int64 a1)
{
  return ReleaseDC(*(HWND *)(a1 + 8), *(HDC *)a1);
}
