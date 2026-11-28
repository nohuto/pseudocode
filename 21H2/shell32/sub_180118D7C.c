/*
 * XREFs of sub_180118D7C @ 0x180118D7C
 * Callers:
 *     sub_180118D70 @ 0x180118D70 (sub_180118D70.c)
 *     sub_180118DFB @ 0x180118DFB (sub_180118DFB.c)
 *     sub_180118E0D @ 0x180118E0D (sub_180118E0D.c)
 *     sub_180118E1F @ 0x180118E1F (sub_180118E1F.c)
 *     sub_180118E31 @ 0x180118E31 (sub_180118E31.c)
 *     sub_180118E43 @ 0x180118E43 (sub_180118E43.c)
 *     sub_180118E55 @ 0x180118E55 (sub_180118E55.c)
 *     sub_180118E67 @ 0x180118E67 (sub_180118E67.c)
 *     sub_180118E79 @ 0x180118E79 (sub_180118E79.c)
 *     sub_180118E8B @ 0x180118E8B (sub_180118E8B.c)
 *     sub_180118E9D @ 0x180118E9D (sub_180118E9D.c)
 *     sub_180118EAF @ 0x180118EAF (sub_180118EAF.c)
 *     sub_180118EC1 @ 0x180118EC1 (sub_180118EC1.c)
 *     sub_180118ED3 @ 0x180118ED3 (sub_180118ED3.c)
 *     sub_180118EE5 @ 0x180118EE5 (sub_180118EE5.c)
 *     sub_180118EF7 @ 0x180118EF7 (sub_180118EF7.c)
 *     sub_180118F09 @ 0x180118F09 (sub_180118F09.c)
 *     sub_180118F1B @ 0x180118F1B (sub_180118F1B.c)
 *     sub_180118F2D @ 0x180118F2D (sub_180118F2D.c)
 *     sub_180118F3F @ 0x180118F3F (sub_180118F3F.c)
 *     sub_180118F51 @ 0x180118F51 (sub_180118F51.c)
 *     sub_18011FDB2 @ 0x18011FDB2 (sub_18011FDB2.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_180118D7C(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&dword_1806DD0A0, v4);
  return v5(a1, a2, a3, a4);
}
