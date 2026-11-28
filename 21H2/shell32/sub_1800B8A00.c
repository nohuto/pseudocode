/*
 * XREFs of sub_1800B8A00 @ 0x1800B8A00
 * Callers:
 *     sub_18015B820 @ 0x18015B820 (sub_18015B820.c)
 *     sub_18015B830 @ 0x18015B830 (sub_18015B830.c)
 *     sub_18015B840 @ 0x18015B840 (sub_18015B840.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1800B8A00(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, &stru_1805BFF90, a2, a3);
}
