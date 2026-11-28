/*
 * XREFs of sub_1804340B0 @ 0x1804340B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180434650 @ 0x180434650 (sub_180434650.c)
 */

__int64 __fastcall sub_1804340B0(__int64 a1, unsigned int *a2)
{
  sub_180434650(a1, *a2);
  SendMessageW(*(HWND *)(a1 + 32), 0x4C8u, (WPARAM)a2, 0LL);
  return 0LL;
}
