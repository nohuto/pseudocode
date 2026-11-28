/*
 * XREFs of sub_1802C92F8 @ 0x1802C92F8
 * Callers:
 *     sub_1802C9350 @ 0x1802C9350 (sub_1802C9350.c)
 *     sub_1802C93F0 @ 0x1802C93F0 (sub_1802C93F0.c)
 *     sub_1802C9A0C @ 0x1802C9A0C (sub_1802C9A0C.c)
 *     sub_1802C9A9C @ 0x1802C9A9C (sub_1802C9A9C.c)
 * Callees:
 *     sub_1802C9BC8 @ 0x1802C9BC8 (sub_1802C9BC8.c)
 */

__int64 __fastcall sub_1802C92F8(__int64 a1, __int64 *a2)
{
  __int64 v3; // rax

  v3 = sub_1802C9BC8(a1);
  *a2 = v3;
  return v3 == 0 ? 0x8000FFFF : 0;
}
