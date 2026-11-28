/*
 * XREFs of sub_18004B294 @ 0x18004B294
 * Callers:
 *     sub_18004B184 @ 0x18004B184 (sub_18004B184.c)
 *     sub_1800A54AC @ 0x1800A54AC (sub_1800A54AC.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 */

bool __fastcall sub_18004B294(__int64 *a1, int a2)
{
  return *(_QWORD *)(sub_180040E20(*a1, a2) + 8) == 0LL;
}
