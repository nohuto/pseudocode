/*
 * XREFs of sub_18028B0F4 @ 0x18028B0F4
 * Callers:
 *     sub_1804DD740 @ 0x1804DD740 (sub_1804DD740.c)
 *     sub_1804DE274 @ 0x1804DE274 (sub_1804DE274.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_18028B0F4(HWND a1)
{
  return (unsigned __int16)GetWindowLongPtrW(a1, -6) == 0;
}
