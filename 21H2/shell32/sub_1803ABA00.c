/*
 * XREFs of sub_1803ABA00 @ 0x1803ABA00
 * Callers:
 *     sub_18015A140 @ 0x18015A140 (sub_18015A140.c)
 *     sub_18015A150 @ 0x18015A150 (sub_18015A150.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1803ABA00(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, (LPCQITAB)&off_1805F9E10, a2, a3);
}
