/*
 * XREFs of sub_18005DBE8 @ 0x18005DBE8
 * Callers:
 *     sub_180099C20 @ 0x180099C20 (sub_180099C20.c)
 * Callees:
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 */

__int64 __fastcall sub_18005DBE8(__int64 *a1)
{
  __int64 v2; // rax

  v2 = sub_1800C51B0(24LL);
  *a1 = v2;
  return v2 == 0 ? 0x8007000E : 0;
}
