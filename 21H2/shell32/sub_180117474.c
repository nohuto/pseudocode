/*
 * XREFs of sub_180117474 @ 0x180117474
 * Callers:
 *     sub_180117468 @ 0x180117468 (sub_180117468.c)
 *     sub_1801174F3 @ 0x1801174F3 (sub_1801174F3.c)
 *     sub_180117505 @ 0x180117505 (sub_180117505.c)
 *     sub_180117517 @ 0x180117517 (sub_180117517.c)
 *     sub_180117529 @ 0x180117529 (sub_180117529.c)
 *     sub_1801177EA @ 0x1801177EA (sub_1801177EA.c)
 *     sub_18011780E @ 0x18011780E (sub_18011780E.c)
 *     sub_180117820 @ 0x180117820 (sub_180117820.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_180117474(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&dword_1806DCE60, v4);
  return v5(a1, a2, a3, a4);
}
