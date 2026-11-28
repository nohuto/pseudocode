/*
 * XREFs of sub_18010C710 @ 0x18010C710
 * Callers:
 *     sub_18015A3C0 @ 0x18015A3C0 (sub_18015A3C0.c)
 *     sub_18015A3D0 @ 0x18015A3D0 (sub_18015A3D0.c)
 *     sub_18015A3E0 @ 0x18015A3E0 (sub_18015A3E0.c)
 *     sub_18015A3F0 @ 0x18015A3F0 (sub_18015A3F0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18010C710(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, &stru_1805C6230, a2, a3);
}
