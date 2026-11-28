/*
 * XREFs of sub_1802A60F4 @ 0x1802A60F4
 * Callers:
 *     sub_180087244 @ 0x180087244 (sub_180087244.c)
 *     sub_180127774 @ 0x180127774 (sub_180127774.c)
 *     sub_1804A128C @ 0x1804A128C (sub_1804A128C.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 */

__int64 __fastcall sub_1802A60F4(__int64 a1, __int64 *a2)
{
  sub_18001757C(a2);
  return RoGetActivationFactory(a1, &unk_1806292C0, a2);
}
