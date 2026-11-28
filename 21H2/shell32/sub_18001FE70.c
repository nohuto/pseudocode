/*
 * XREFs of sub_18001FE70 @ 0x18001FE70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 */

__int64 __fastcall sub_18001FE70(__int64 a1, IUnknown *a2)
{
  IUnknown_Set((IUnknown **)(a1 + 8), a2);
  sub_1800593E8(a1 + 56, 0LL);
  IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_18061FB98, &stru_180620988, (void **)(a1 + 56));
  return 0LL;
}
