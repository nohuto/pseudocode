/*
 * XREFs of sub_18005E2C0 @ 0x18005E2C0
 * Callers:
 *     sub_180156D70 @ 0x180156D70 (sub_180156D70.c)
 *     sub_180156D80 @ 0x180156D80 (sub_180156D80.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18005E2C0(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, (LPCQITAB)&off_1805B59E0, a2, a3);
}
