/*
 * XREFs of pow @ 0x180226BDC
 * Callers:
 *     ?CalculateColorLuminosity@@YANK@Z @ 0x1801027BC (-CalculateColorLuminosity@@YANK@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
double __cdecl pow(double X, double Y)
{
  return _o_pow(X, Y);
}
