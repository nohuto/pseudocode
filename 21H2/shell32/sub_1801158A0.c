/*
 * XREFs of sub_1801158A0 @ 0x1801158A0
 * Callers:
 *     sub_180115894 @ 0x180115894 (sub_180115894.c)
 *     sub_18011593D @ 0x18011593D (sub_18011593D.c)
 *     sub_180115AAD @ 0x180115AAD (sub_180115AAD.c)
 *     sub_180115DBB @ 0x180115DBB (sub_180115DBB.c)
 *     sub_180115DD9 @ 0x180115DD9 (sub_180115DD9.c)
 *     sub_180116253 @ 0x180116253 (sub_180116253.c)
 *     sub_180116265 @ 0x180116265 (sub_180116265.c)
 *     sub_180116295 @ 0x180116295 (sub_180116295.c)
 *     sub_1801162C5 @ 0x1801162C5 (sub_1801162C5.c)
 *     sub_18011669C @ 0x18011669C (sub_18011669C.c)
 *     sub_1801200FB @ 0x1801200FB (sub_1801200FB.c)
 *     sub_180120119 @ 0x180120119 (sub_180120119.c)
 *     sub_180120137 @ 0x180120137 (sub_180120137.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_1801158A0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&dword_1806DCAA0, v4);
  return v5(a1, a2, a3, a4);
}
