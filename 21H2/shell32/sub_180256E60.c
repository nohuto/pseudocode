/*
 * XREFs of sub_180256E60 @ 0x180256E60
 * Callers:
 *     sub_180085210 @ 0x180085210 (sub_180085210.c)
 *     sub_18015084C @ 0x18015084C (sub_18015084C.c)
 *     sub_18025ADF0 @ 0x18025ADF0 (sub_18025ADF0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 */

__int64 __fastcall sub_180256E60(__int64 a1, __int64 *a2)
{
  sub_18001757C(a2);
  return RoGetActivationFactory(a1, &unk_1806289A8, a2);
}
