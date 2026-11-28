/*
 * XREFs of sub_18050B300 @ 0x18050B300
 * Callers:
 *     sub_18015F4B0 @ 0x18015F4B0 (sub_18015F4B0.c)
 *     sub_18015F4C0 @ 0x18015F4C0 (sub_18015F4C0.c)
 *     sub_18015F4D0 @ 0x18015F4D0 (sub_18015F4D0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18050B300(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, &stru_1805D2FC0, a2, a3);
}
