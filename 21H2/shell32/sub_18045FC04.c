/*
 * XREFs of sub_18045FC04 @ 0x18045FC04
 * Callers:
 *     sub_1803AB2F8 @ 0x1803AB2F8 (sub_1803AB2F8.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_1800FB6AC @ 0x1800FB6AC (sub_1800FB6AC.c)
 */

__int64 __fastcall sub_18045FC04(__int64 *a1, int a2)
{
  __int64 v3; // rbx

  v3 = 0LL;
  if ( (int)sub_1800FB6AC((__int64)a1, 0LL, 0LL, 0x60u) >= 0 )
    return sub_180040E20(*a1, a2);
  return v3;
}
