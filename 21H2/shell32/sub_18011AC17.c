/*
 * XREFs of sub_18011AC17 @ 0x18011AC17
 * Callers:
 *     sub_18011AC0B @ 0x18011AC0B (sub_18011AC0B.c)
 *     sub_18011AC96 @ 0x18011AC96 (sub_18011AC96.c)
 *     sub_18011ACA8 @ 0x18011ACA8 (sub_18011ACA8.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_18011AC17(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&ntshrui_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
