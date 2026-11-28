/*
 * XREFs of sub_18011FC61 @ 0x18011FC61
 * Callers:
 *     sub_18011FC55 @ 0x18011FC55 (sub_18011FC55.c)
 *     sub_18011FCE0 @ 0x18011FCE0 (sub_18011FCE0.c)
 *     sub_18011FCF2 @ 0x18011FCF2 (sub_18011FCF2.c)
 *     sub_18011FD04 @ 0x18011FD04 (sub_18011FD04.c)
 *     sub_18011FD16 @ 0x18011FD16 (sub_18011FD16.c)
 *     sub_18011FD28 @ 0x18011FD28 (sub_18011FD28.c)
 *     sub_18011FD3A @ 0x18011FD3A (sub_18011FD3A.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_18011FC61(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&dword_1806DD9A0, v4);
  return v5(a1, a2, a3, a4);
}
