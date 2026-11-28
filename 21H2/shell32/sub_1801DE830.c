/*
 * XREFs of sub_1801DE830 @ 0x1801DE830
 * Callers:
 *     sub_180153CE0 @ 0x180153CE0 (sub_180153CE0.c)
 *     sub_180153CF0 @ 0x180153CF0 (sub_180153CF0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1801DE830(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, (LPCQITAB)&off_1805F68C0, a2, a3);
}
