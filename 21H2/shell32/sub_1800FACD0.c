/*
 * XREFs of sub_1800FACD0 @ 0x1800FACD0
 * Callers:
 *     sub_18015B640 @ 0x18015B640 (sub_18015B640.c)
 *     sub_18015B650 @ 0x18015B650 (sub_18015B650.c)
 *     sub_18015B660 @ 0x18015B660 (sub_18015B660.c)
 *     sub_18015B670 @ 0x18015B670 (sub_18015B670.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1800FACD0(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, &stru_1805C2880, a2, a3);
}
