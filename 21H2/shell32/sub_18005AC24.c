/*
 * XREFs of sub_18005AC24 @ 0x18005AC24
 * Callers:
 *     sub_18000DF80 @ 0x18000DF80 (sub_18000DF80.c)
 *     sub_18002A378 @ 0x18002A378 (sub_18002A378.c)
 *     sub_18005ABB0 @ 0x18005ABB0 (sub_18005ABB0.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 */

_BOOL8 __fastcall sub_18005AC24(__int64 a1, __int64 a2, __int64 a3)
{
  return (int)sub_180093F10(a3, 260LL, L"%s\\%s", a1, a2) >= 0;
}
