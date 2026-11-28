/*
 * XREFs of sub_18004B360 @ 0x18004B360
 * Callers:
 *     sub_18004B2F4 @ 0x18004B2F4 (sub_18004B2F4.c)
 *     sub_1800A4230 @ 0x1800A4230 (sub_1800A4230.c)
 *     sub_18031EDE8 @ 0x18031EDE8 (sub_18031EDE8.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_1800A5448 @ 0x1800A5448 (sub_1800A5448.c)
 */

__int64 __fastcall sub_18004B360(__int64 a1, int a2)
{
  int v4; // eax
  __int64 v5; // r8

  v4 = sub_1800A5448();
  v5 = 0LL;
  if ( v4 >= 0 )
    return sub_180040E20(*(_QWORD *)(a1 + 128), a2) + 16;
  return v5;
}
