/*
 * XREFs of sub_18046F3D0 @ 0x18046F3D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18046E10C @ 0x18046E10C (sub_18046E10C.c)
 */

__int64 __fastcall sub_18046F3D0(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v5; // [rsp+20h] [rbp-18h] BYREF

  *a4 = 0LL;
  v5 = a4;
  return sub_18046E10C(a1, a2, a3, &v5);
}
