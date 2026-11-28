/*
 * XREFs of sub_18011A66C @ 0x18011A66C
 * Callers:
 *     sub_18011A660 @ 0x18011A660 (sub_18011A660.c)
 *     sub_18011A6EB @ 0x18011A6EB (sub_18011A6EB.c)
 *     sub_18011A6FD @ 0x18011A6FD (sub_18011A6FD.c)
 *     sub_18011A70F @ 0x18011A70F (sub_18011A70F.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_18011A66C(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&OLEACC_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
