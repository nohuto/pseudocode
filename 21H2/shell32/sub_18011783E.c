/*
 * XREFs of sub_18011783E @ 0x18011783E
 * Callers:
 *     sub_180117832 @ 0x180117832 (sub_180117832.c)
 *     sub_18011795A @ 0x18011795A (sub_18011795A.c)
 *     sub_180117C3A @ 0x180117C3A (sub_180117C3A.c)
 *     sub_180117C4C @ 0x180117C4C (sub_180117C4C.c)
 *     sub_180117C5E @ 0x180117C5E (sub_180117C5E.c)
 *     sub_180117C70 @ 0x180117C70 (sub_180117C70.c)
 *     sub_180117D0D @ 0x180117D0D (sub_180117D0D.c)
 *     sub_180117D67 @ 0x180117D67 (sub_180117D67.c)
 *     sub_180117E16 @ 0x180117E16 (sub_180117E16.c)
 *     sub_18011807D @ 0x18011807D (sub_18011807D.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_18011783E(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&dword_1806DCEE0, v4);
  return v5(a1, a2, a3, a4);
}
