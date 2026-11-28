/*
 * XREFs of sub_18053BCA0 @ 0x18053BCA0
 * Callers:
 *     sub_180156880 @ 0x180156880 (sub_180156880.c)
 *     sub_180156890 @ 0x180156890 (sub_180156890.c)
 *     sub_1801568A0 @ 0x1801568A0 (sub_1801568A0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18053BCA0(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, (LPCQITAB)&off_1805FE6D0, a2, a3);
}
