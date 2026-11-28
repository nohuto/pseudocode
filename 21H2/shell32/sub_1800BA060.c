/*
 * XREFs of sub_1800BA060 @ 0x1800BA060
 * Callers:
 *     sub_180158F60 @ 0x180158F60 (sub_180158F60.c)
 *     sub_180158F70 @ 0x180158F70 (sub_180158F70.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1800BA060(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, &stru_1805C0120, a2, a3);
}
