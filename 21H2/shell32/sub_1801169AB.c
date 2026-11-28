/*
 * XREFs of sub_1801169AB @ 0x1801169AB
 * Callers:
 *     sub_18011699F @ 0x18011699F (sub_18011699F.c)
 *     sub_180116A2A @ 0x180116A2A (sub_180116A2A.c)
 *     sub_180116A3C @ 0x180116A3C (sub_180116A3C.c)
 *     sub_180116A4E @ 0x180116A4E (sub_180116A4E.c)
 *     sub_180116B45 @ 0x180116B45 (sub_180116B45.c)
 *     sub_180116B69 @ 0x180116B69 (sub_180116B69.c)
 *     sub_180116B7B @ 0x180116B7B (sub_180116B7B.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_1801169AB(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&WS2_32_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
