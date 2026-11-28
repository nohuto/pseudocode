/*
 * XREFs of ipp_isnan @ 0x1802DA415
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ipp_isnan(double a1)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( ((*(_QWORD *)&a1 >> 52) & 0x7FFLL) == 0x7FF )
    return *(_QWORD *)&a1 << 12 != 0LL;
  return result;
}
