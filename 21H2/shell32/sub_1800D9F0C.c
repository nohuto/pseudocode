/*
 * XREFs of sub_1800D9F0C @ 0x1800D9F0C
 * Callers:
 *     sub_1800D9E98 @ 0x1800D9E98 (sub_1800D9E98.c)
 *     sub_1801EC270 @ 0x1801EC270 (sub_1801EC270.c)
 *     sub_1801F0F30 @ 0x1801F0F30 (sub_1801F0F30.c)
 *     sub_1801F40C0 @ 0x1801F40C0 (sub_1801F40C0.c)
 *     sub_1801F4FB4 @ 0x1801F4FB4 (sub_1801F4FB4.c)
 *     sub_1801FA9D8 @ 0x1801FA9D8 (sub_1801FA9D8.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1800D9F0C(LPVOID *ppv)
{
  *ppv = 0LL;
  return CoCreateInstance(&stru_180625F30, 0LL, 0x4017u, &stru_180622BF0, ppv);
}
