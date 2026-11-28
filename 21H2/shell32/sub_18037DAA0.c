/*
 * XREFs of sub_18037DAA0 @ 0x18037DAA0
 * Callers:
 *     sub_1801599E0 @ 0x1801599E0 (sub_1801599E0.c)
 *     sub_1801599F0 @ 0x1801599F0 (sub_1801599F0.c)
 *     sub_180159A00 @ 0x180159A00 (sub_180159A00.c)
 *     sub_180159A10 @ 0x180159A10 (sub_180159A10.c)
 *     sub_180159A20 @ 0x180159A20 (sub_180159A20.c)
 *     sub_180159A30 @ 0x180159A30 (sub_180159A30.c)
 *     sub_180159A40 @ 0x180159A40 (sub_180159A40.c)
 *     sub_180159A50 @ 0x180159A50 (sub_180159A50.c)
 *     sub_180159A60 @ 0x180159A60 (sub_180159A60.c)
 *     sub_180159A70 @ 0x180159A70 (sub_180159A70.c)
 *     sub_180159A80 @ 0x180159A80 (sub_180159A80.c)
 *     sub_180159A90 @ 0x180159A90 (sub_180159A90.c)
 *     sub_18037CF20 @ 0x18037CF20 (sub_18037CF20.c)
 *     sub_18037E640 @ 0x18037E640 (sub_18037E640.c)
 * Callees:
 *     sub_180384B10 @ 0x180384B10 (sub_180384B10.c)
 */

HRESULT __fastcall sub_18037DAA0(void *a1, const IID *a2, void **a3)
{
  HRESULT result; // eax

  result = QISearch(a1, &stru_1805F9B20, a2, a3);
  if ( result == -2147467262 )
    return sub_180384B10(a1);
  return result;
}
