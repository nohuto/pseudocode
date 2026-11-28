/*
 * XREFs of sub_180311AA0 @ 0x180311AA0
 * Callers:
 *     sub_1801580C0 @ 0x1801580C0 (sub_1801580C0.c)
 *     sub_1801580D0 @ 0x1801580D0 (sub_1801580D0.c)
 *     sub_1801580E0 @ 0x1801580E0 (sub_1801580E0.c)
 *     sub_1801580F0 @ 0x1801580F0 (sub_1801580F0.c)
 *     sub_180158100 @ 0x180158100 (sub_180158100.c)
 *     sub_180158110 @ 0x180158110 (sub_180158110.c)
 *     sub_180158120 @ 0x180158120 (sub_180158120.c)
 *     sub_180315E30 @ 0x180315E30 (sub_180315E30.c)
 * Callees:
 *     sub_180012020 @ 0x180012020 (sub_180012020.c)
 */

HRESULT __fastcall sub_180311AA0(void *a1, const IID *a2, void **a3)
{
  HRESULT result; // eax

  result = QISearch(a1, &stru_1805F8E10, a2, a3);
  if ( result < 0 )
    return sub_180012020((__int64)a1, a2, a3);
  return result;
}
