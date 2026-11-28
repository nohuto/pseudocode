/*
 * XREFs of sub_1805023F0 @ 0x1805023F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180505E2C @ 0x180505E2C (sub_180505E2C.c)
 */

__int64 __fastcall sub_1805023F0(__int64 a1)
{
  sub_180505E2C(**(_QWORD **)(a1 + 72));
  PostMessageW(*(HWND *)(*(_QWORD *)(a1 + 72) + 8LL), 0x464u, 0LL, 0LL);
  return 0LL;
}
