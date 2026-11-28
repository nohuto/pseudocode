/*
 * XREFs of sub_180256EA4 @ 0x180256EA4
 * Callers:
 *     sub_1801441E8 @ 0x1801441E8 (sub_1801441E8.c)
 *     sub_180258BB0 @ 0x180258BB0 (sub_180258BB0.c)
 *     sub_1804E63AC @ 0x1804E63AC (sub_1804E63AC.c)
 *     sub_1804E9FD8 @ 0x1804E9FD8 (sub_1804E9FD8.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 */

__int64 __fastcall sub_180256EA4(__int64 a1, __int64 *a2)
{
  sub_18001757C(a2);
  return RoGetActivationFactory(a1, &unk_180627C78, a2);
}
