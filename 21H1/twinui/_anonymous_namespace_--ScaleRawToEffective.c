/*
 * XREFs of _anonymous_namespace_::ScaleRawToEffective @ 0x102E46E2
 * Callers:
 *     ?GetWindowSpatialData@NotesManager@@EAGJIPAIPAPAE@Z @ 0x102E1E80 (-GetWindowSpatialData@NotesManager@@EAGJIPAIPAPAE@Z.c)
 * Callees:
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 *     ?GetScaleFactorForRect@@YG?AW4DEVICE_SCALE_FACTOR@@ABUtagRECT@@@Z @ 0x102E1B96 (-GetScaleFactorForRect@@YG-AW4DEVICE_SCALE_FACTOR@@ABUtagRECT@@@Z.c)
 */

int __fastcall anonymous_namespace_::ScaleRawToEffective(int *a1, int *a2, const RECT *a3)
{
  double v5; // st7
  double v6; // st6
  double v7; // st6
  int result; // eax

  v5 = 100.0 / (double)GetScaleFactorForRect(a3);
  v6 = (double)a1[1];
  *a1 = (int)((double)*a1 * v5);
  a1[1] = (int)(v6 * v5);
  v7 = (double)a2[1];
  *a2 = (int)((double)*a2 * v5);
  result = (int)(v5 * v7);
  a2[1] = result;
  return result;
}
