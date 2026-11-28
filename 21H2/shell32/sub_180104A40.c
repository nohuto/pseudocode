/*
 * XREFs of sub_180104A40 @ 0x180104A40
 * Callers:
 *     sub_18015B070 @ 0x18015B070 (sub_18015B070.c)
 *     sub_18015B080 @ 0x18015B080 (sub_18015B080.c)
 *     sub_18015B090 @ 0x18015B090 (sub_18015B090.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180104A40(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, &stru_1805C3B70, a2, a3);
}
