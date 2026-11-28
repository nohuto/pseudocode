/*
 * XREFs of SysFreeString @ 0x180115A28
 * Callers:
 *     sub_1801DD1A8 @ 0x1801DD1A8 (sub_1801DD1A8.c)
 *     sub_1801E04B0 @ 0x1801E04B0 (sub_1801E04B0.c)
 *     sub_180204B3F @ 0x180204B3F (sub_180204B3F.c)
 *     sub_180204C0E @ 0x180204C0E (sub_180204C0E.c)
 *     sub_180204CB1 @ 0x180204CB1 (sub_180204CB1.c)
 *     sub_180204D54 @ 0x180204D54 (sub_180204D54.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall SysFreeString(BSTR bstrString)
{
  __imp_SysFreeString(bstrString);
}
