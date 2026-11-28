/*
 * XREFs of sub_18046F2D0 @ 0x18046F2D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18046E650 @ 0x18046E650 (sub_18046E650.c)
 */

__int64 __fastcall sub_18046F2D0(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v5; // [rsp+20h] [rbp-18h] BYREF

  *a4 = 0LL;
  v5 = a4;
  return sub_18046E650(a1, a2, a3, &v5);
}
