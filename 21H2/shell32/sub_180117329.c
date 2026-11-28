/*
 * XREFs of sub_180117329 @ 0x180117329
 * Callers:
 *     sub_18011731D @ 0x18011731D (sub_18011731D.c)
 *     sub_18011760E @ 0x18011760E (sub_18011760E.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_180117329(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&dword_1806DCE20, v4);
  return v5(a1, a2, a3, a4);
}
