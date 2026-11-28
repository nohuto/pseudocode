/*
 * XREFs of sub_18011D8E5 @ 0x18011D8E5
 * Callers:
 *     sub_18011D8D9 @ 0x18011D8D9 (sub_18011D8D9.c)
 *     sub_18011D964 @ 0x18011D964 (sub_18011D964.c)
 *     sub_18011D976 @ 0x18011D976 (sub_18011D976.c)
 *     sub_18011D988 @ 0x18011D988 (sub_18011D988.c)
 *     sub_18011D99A @ 0x18011D99A (sub_18011D99A.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_18011D8E5(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0(
                                                                     (__int64)&WINBRAND_dll_import_table,
                                                                     v4);
  return v5(a1, a2, a3, a4);
}
