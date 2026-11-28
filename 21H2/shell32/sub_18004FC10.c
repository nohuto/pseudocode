/*
 * XREFs of sub_18004FC10 @ 0x18004FC10
 * Callers:
 *     sub_1801651A0 @ 0x1801651A0 (sub_1801651A0.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void sub_18004FC10()
{
  if ( xmmword_180703528 )
  {
    CoTaskMemFree(xmmword_180703528);
    xmmword_180703528 = 0LL;
  }
  *(&xmmword_180703528 + 1) = 0LL;
  qword_180703540 = 0LL;
}
