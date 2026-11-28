/*
 * XREFs of sub_18007F010 @ 0x18007F010
 * Callers:
 *     sub_1801540E0 @ 0x1801540E0 (sub_1801540E0.c)
 *     sub_1801540F0 @ 0x1801540F0 (sub_1801540F0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18007F010(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, &stru_1805BDC30, a2, a3);
}
