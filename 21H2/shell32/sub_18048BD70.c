/*
 * XREFs of sub_18048BD70 @ 0x18048BD70
 * Callers:
 *     sub_18015DDF0 @ 0x18015DDF0 (sub_18015DDF0.c)
 *     sub_18015DE00 @ 0x18015DE00 (sub_18015DE00.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18048BD70(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, (LPCQITAB)&off_1805FCF00, a2, a3);
}
