/*
 * XREFs of sub_18011FA8A @ 0x18011FA8A
 * Callers:
 *     sub_18011FA7E @ 0x18011FA7E (sub_18011FA7E.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_18011FA8A(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&profapi_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
