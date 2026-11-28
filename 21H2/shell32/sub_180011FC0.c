/*
 * XREFs of sub_180011FC0 @ 0x180011FC0
 * Callers:
 *     sub_180011F40 @ 0x180011F40 (sub_180011F40.c)
 *     sub_180158130 @ 0x180158130 (sub_180158130.c)
 *     sub_180158140 @ 0x180158140 (sub_180158140.c)
 *     sub_180158150 @ 0x180158150 (sub_180158150.c)
 *     sub_180158160 @ 0x180158160 (sub_180158160.c)
 *     sub_180158170 @ 0x180158170 (sub_180158170.c)
 *     sub_180158180 @ 0x180158180 (sub_180158180.c)
 *     sub_180158190 @ 0x180158190 (sub_180158190.c)
 * Callees:
 *     sub_180012020 @ 0x180012020 (sub_180012020.c)
 */

HRESULT __fastcall sub_180011FC0(void *a1, const IID *a2, void **a3)
{
  HRESULT result; // eax

  result = QISearch(a1, &stru_1805AF298, a2, a3);
  if ( result < 0 )
    return sub_180012020(a1, a2, a3);
  return result;
}
