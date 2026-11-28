/*
 * XREFs of sub_180283010 @ 0x180283010
 * Callers:
 *     sub_180156040 @ 0x180156040 (sub_180156040.c)
 *     sub_180156050 @ 0x180156050 (sub_180156050.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180283010(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, (LPCQITAB)&off_1805F8000, a2, a3);
}
