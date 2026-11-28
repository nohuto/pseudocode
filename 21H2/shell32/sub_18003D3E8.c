/*
 * XREFs of sub_18003D3E8 @ 0x18003D3E8
 * Callers:
 *     sub_18003ADA8 @ 0x18003ADA8 (sub_18003ADA8.c)
 *     sub_18024D0F0 @ 0x18024D0F0 (sub_18024D0F0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 */

__int64 __fastcall sub_18003D3E8(__int64 a1, __int64 *a2)
{
  sub_18001757C(a2);
  return RoGetActivationFactory(a1, &unk_18061A120, a2);
}
