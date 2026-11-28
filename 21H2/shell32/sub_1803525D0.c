/*
 * XREFs of sub_1803525D0 @ 0x1803525D0
 * Callers:
 *     sub_1801592A0 @ 0x1801592A0 (sub_1801592A0.c)
 *     sub_1801592B0 @ 0x1801592B0 (sub_1801592B0.c)
 *     sub_1801592C0 @ 0x1801592C0 (sub_1801592C0.c)
 *     sub_1801592D0 @ 0x1801592D0 (sub_1801592D0.c)
 *     sub_1801592E0 @ 0x1801592E0 (sub_1801592E0.c)
 *     sub_1801592F0 @ 0x1801592F0 (sub_1801592F0.c)
 *     sub_180159300 @ 0x180159300 (sub_180159300.c)
 * Callees:
 *     sub_180012020 @ 0x180012020 (sub_180012020.c)
 */

HRESULT __fastcall sub_1803525D0(void *a1, const IID *a2, void **a3)
{
  HRESULT result; // eax

  result = QISearch(a1, &stru_1805F92B0, a2, a3);
  if ( result < 0 )
    return sub_180012020((__int64)a1, a2, a3);
  return result;
}
