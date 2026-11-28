/*
 * XREFs of sub_180536AA0 @ 0x180536AA0
 * Callers:
 *     sub_18015F990 @ 0x18015F990 (sub_18015F990.c)
 *     sub_18015F9A0 @ 0x18015F9A0 (sub_18015F9A0.c)
 *     sub_18015F9B0 @ 0x18015F9B0 (sub_18015F9B0.c)
 *     sub_18015F9C0 @ 0x18015F9C0 (sub_18015F9C0.c)
 *     sub_18015F9D0 @ 0x18015F9D0 (sub_18015F9D0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180536AA0(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, (LPCQITAB)&off_1805FE3B0, a2, a3);
}
