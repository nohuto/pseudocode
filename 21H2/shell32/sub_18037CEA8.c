/*
 * XREFs of sub_18037CEA8 @ 0x18037CEA8
 * Callers:
 *     sub_18037CF20 @ 0x18037CF20 (sub_18037CF20.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_18037C7E0 @ 0x18037C7E0 (sub_18037C7E0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18037CEA8(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // r8
  __int64 result; // rax

  v4 = sub_1800B8AC0(0x60uLL);
  v5 = 0LL;
  if ( v4 )
    v5 = sub_18037C7E0(v4, a1);
  result = v5 == 0LL ? 0x8007000E : 0;
  *a2 = v5;
  return result;
}
