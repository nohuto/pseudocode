/*
 * XREFs of sub_1803421C8 @ 0x1803421C8
 * Callers:
 *     sub_180038C40 @ 0x180038C40 (sub_180038C40.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_18034179C @ 0x18034179C (sub_18034179C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803421C8(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // r9
  __int64 result; // rax

  v6 = sub_1800B8AC0(0x68uLL);
  v7 = 0LL;
  if ( v6 )
    v7 = sub_18034179C(v6, a1, a2);
  result = v7 == 0LL ? 0x8007000E : 0;
  *a3 = v7;
  return result;
}
