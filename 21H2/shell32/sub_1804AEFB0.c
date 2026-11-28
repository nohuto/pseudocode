/*
 * XREFs of sub_1804AEFB0 @ 0x1804AEFB0
 * Callers:
 *     sub_1804B0A5C @ 0x1804B0A5C (sub_1804B0A5C.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall sub_1804AEFB0(HWND a1)
{
  SetFocus(a1);
  return SendMessageW(a1, 0xB1u, 0LL, -1LL);
}
