/*
 * XREFs of sub_18011ED43 @ 0x18011ED43
 * Callers:
 *     sub_18011ED37 @ 0x18011ED37 (sub_18011ED37.c)
 *     sub_18011EDC2 @ 0x18011EDC2 (sub_18011EDC2.c)
 *     sub_18011EDD4 @ 0x18011EDD4 (sub_18011EDD4.c)
 *     sub_18011EDE6 @ 0x18011EDE6 (sub_18011EDE6.c)
 *     sub_18011EDF8 @ 0x18011EDF8 (sub_18011EDF8.c)
 *     sub_18011EE0A @ 0x18011EE0A (sub_18011EE0A.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_18011ED43(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&CHARTV_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
