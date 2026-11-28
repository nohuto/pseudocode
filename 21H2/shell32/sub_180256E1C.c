/*
 * XREFs of sub_180256E1C @ 0x180256E1C
 * Callers:
 *     sub_180258BB0 @ 0x180258BB0 (sub_180258BB0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 */

__int64 __fastcall sub_180256E1C(__int64 a1, __int64 *a2)
{
  sub_18001757C(a2);
  return RoGetActivationFactory(a1, &unk_180627DF8, a2);
}
