/*
 * XREFs of sub_18001F8D0 @ 0x18001F8D0
 * Callers:
 *     sub_180158E80 @ 0x180158E80 (sub_180158E80.c)
 *     sub_180158E90 @ 0x180158E90 (sub_180158E90.c)
 *     sub_180158EA0 @ 0x180158EA0 (sub_180158EA0.c)
 *     sub_180158EB0 @ 0x180158EB0 (sub_180158EB0.c)
 *     sub_180158EC0 @ 0x180158EC0 (sub_180158EC0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18001F8D0(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, &stru_1805B3280, a2, a3);
}
