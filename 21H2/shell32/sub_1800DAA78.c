/*
 * XREFs of sub_1800DAA78 @ 0x1800DAA78
 * Callers:
 *     sub_18001A280 @ 0x18001A280 (sub_18001A280.c)
 *     sub_18001A480 @ 0x18001A480 (sub_18001A480.c)
 *     sub_180024B40 @ 0x180024B40 (sub_180024B40.c)
 *     sub_1800289D0 @ 0x1800289D0 (sub_1800289D0.c)
 *     sub_1800DAA00 @ 0x1800DAA00 (sub_1800DAA00.c)
 *     sub_180102990 @ 0x180102990 (sub_180102990.c)
 *     sub_180105E00 @ 0x180105E00 (sub_180105E00.c)
 *     sub_180107B50 @ 0x180107B50 (sub_180107B50.c)
 *     sub_18010B670 @ 0x18010B670 (sub_18010B670.c)
 *     sub_18010E580 @ 0x18010E580 (sub_18010E580.c)
 *     sub_18010EDB0 @ 0x18010EDB0 (sub_18010EDB0.c)
 *     sub_180329F20 @ 0x180329F20 (sub_180329F20.c)
 *     sub_18032A0A0 @ 0x18032A0A0 (sub_18032A0A0.c)
 *     sub_1803DEDD0 @ 0x1803DEDD0 (sub_1803DEDD0.c)
 *     sub_180436F60 @ 0x180436F60 (sub_180436F60.c)
 *     sub_18043B840 @ 0x18043B840 (sub_18043B840.c)
 *     sub_180486A10 @ 0x180486A10 (sub_180486A10.c)
 *     sub_1804C3EA0 @ 0x1804C3EA0 (sub_1804C3EA0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_1800DAA78(__int64 a1, int a2, __int64 (*a3)(void))
{
  return a1 == a3() && (*(_DWORD *)(a1 + 8) & 3) == a2;
}
