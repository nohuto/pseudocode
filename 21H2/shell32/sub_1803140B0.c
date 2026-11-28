/*
 * XREFs of sub_1803140B0 @ 0x1803140B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18042AFF4 @ 0x18042AFF4 (sub_18042AFF4.c)
 *     sub_18042B0A8 @ 0x18042B0A8 (sub_18042B0A8.c)
 *     sub_18042B1B8 @ 0x18042B1B8 (sub_18042B1B8.c)
 */

__int64 __fastcall sub_1803140B0(__int64 a1, HWND a2, tagRECT *a3)
{
  unsigned int v5; // eax

  v5 = sub_18042B1B8(a2);
  sub_18042AFF4(*(unsigned int *)(a1 + 144), (unsigned int)(a3->right - a3->left), v5, a3);
  sub_18042B0A8(a3);
  return 0LL;
}
