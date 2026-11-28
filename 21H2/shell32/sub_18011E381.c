/*
 * XREFs of sub_18011E381 @ 0x18011E381
 * Callers:
 *     sub_18011E375 @ 0x18011E375 (sub_18011E375.c)
 *     sub_18011E400 @ 0x18011E400 (sub_18011E400.c)
 *     sub_18011E412 @ 0x18011E412 (sub_18011E412.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_18011E381(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&credui_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
