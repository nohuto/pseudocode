/*
 * XREFs of sub_18050E410 @ 0x18050E410
 * Callers:
 *     sub_18015F520 @ 0x18015F520 (sub_18015F520.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18050E410(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, (LPCQITAB)&off_1805FE150, a2, a3);
}
