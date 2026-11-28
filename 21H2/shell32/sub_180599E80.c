/*
 * XREFs of sub_180599E80 @ 0x180599E80
 * Callers:
 *     sub_180599D50 @ 0x180599D50 (sub_180599D50.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180599E80(__int64 a1)
{
  return ReleaseDC(*(HWND *)(a1 + 16), *(HDC *)(a1 + 8)) != 0;
}
