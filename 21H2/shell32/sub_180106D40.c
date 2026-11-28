/*
 * XREFs of sub_180106D40 @ 0x180106D40
 * Callers:
 *     sub_180155CA0 @ 0x180155CA0 (sub_180155CA0.c)
 *     sub_180155CB0 @ 0x180155CB0 (sub_180155CB0.c)
 *     sub_180155CC0 @ 0x180155CC0 (sub_180155CC0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180106D40(__int64 a1, const IID *a2, void **a3)
{
  return QISearch((void *)(a1 - 8), &stru_1805C4080, a2, a3);
}
