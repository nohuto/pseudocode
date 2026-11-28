/*
 * XREFs of sub_180211CB0 @ 0x180211CB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 */

__int64 __fastcall sub_180211CB0(__int64 a1, __int64 a2)
{
  sub_1800593E8((_QWORD *)(a1 + 1016), a2);
  PostMessageW(*(HWND *)(a1 + 304), 0x4B3u, 0LL, 0LL);
  return 0LL;
}
