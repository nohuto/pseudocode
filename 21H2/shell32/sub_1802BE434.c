/*
 * XREFs of sub_1802BE434 @ 0x1802BE434
 * Callers:
 *     sub_1802C2308 @ 0x1802C2308 (sub_1802C2308.c)
 *     sub_180400D00 @ 0x180400D00 (sub_180400D00.c)
 *     sub_180405174 @ 0x180405174 (sub_180405174.c)
 *     sub_180405B68 @ 0x180405B68 (sub_180405B68.c)
 *     sub_180406934 @ 0x180406934 (sub_180406934.c)
 *     sub_180407EA4 @ 0x180407EA4 (sub_180407EA4.c)
 *     sub_18057F858 @ 0x18057F858 (sub_18057F858.c)
 *     sub_18057FDF0 @ 0x18057FDF0 (sub_18057FDF0.c)
 *     sub_18057FFD4 @ 0x18057FFD4 (sub_18057FFD4.c)
 *     sub_180580B80 @ 0x180580B80 (sub_180580B80.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 */

__int64 __fastcall sub_1802BE434(__int64 a1, __int64 *a2)
{
  sub_18001757C(a2);
  return RoGetActivationFactory(a1, &unk_180627720, a2);
}
