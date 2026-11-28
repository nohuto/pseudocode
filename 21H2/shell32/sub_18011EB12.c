/*
 * XREFs of sub_18011EB12 @ 0x18011EB12
 * Callers:
 *     sub_18011EB06 @ 0x18011EB06 (sub_18011EB06.c)
 *     sub_18011EB91 @ 0x18011EB91 (sub_18011EB91.c)
 *     sub_18011EBA3 @ 0x18011EBA3 (sub_18011EBA3.c)
 *     sub_18011EBB5 @ 0x18011EBB5 (sub_18011EBB5.c)
 *     sub_18011EBC7 @ 0x18011EBC7 (sub_18011EBC7.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_18011EB12(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0(
                                                                     (__int64)&VirtDisk_dll_import_table,
                                                                     v4);
  return v5(a1, a2, a3, a4);
}
