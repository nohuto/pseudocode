/*
 * XREFs of sub_180017610 @ 0x180017610
 * Callers:
 *     sub_180155A00 @ 0x180155A00 (sub_180155A00.c)
 *     sub_180155A10 @ 0x180155A10 (sub_180155A10.c)
 *     sub_180155A20 @ 0x180155A20 (sub_180155A20.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180017610(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, (LPCQITAB)&off_1805B0EA0, a2, a3);
}
