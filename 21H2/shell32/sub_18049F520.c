/*
 * XREFs of sub_18049F520 @ 0x18049F520
 * Callers:
 *     sub_18015DEA0 @ 0x18015DEA0 (sub_18015DEA0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18049F520(__int64 a1, const IID *a2, void **a3)
{
  return QISearch((void *)(a1 - 32), (LPCQITAB)&off_1805FCFA0, a2, a3);
}
