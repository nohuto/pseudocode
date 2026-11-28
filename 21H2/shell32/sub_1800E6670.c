/*
 * XREFs of sub_1800E6670 @ 0x1800E6670
 * Callers:
 *     sub_18015A090 @ 0x18015A090 (sub_18015A090.c)
 *     sub_18015A0A0 @ 0x18015A0A0 (sub_18015A0A0.c)
 *     sub_18015A0B0 @ 0x18015A0B0 (sub_18015A0B0.c)
 *     sub_18015A0C0 @ 0x18015A0C0 (sub_18015A0C0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1800E6670(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, &stru_1805AE590, a2, a3);
}
