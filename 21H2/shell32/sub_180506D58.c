/*
 * XREFs of sub_180506D58 @ 0x180506D58
 * Callers:
 *     sub_180506E10 @ 0x180506E10 (sub_180506E10.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180506D58(_QWORD *a1)
{
  void *v2; // rcx

  *a1 = &off_1805F18A8;
  a1[2] = &off_1805F1838;
  a1[7] = off_1805F1868;
  v2 = (void *)a1[20];
  a1[20] = 0LL;
  if ( v2 )
    DeleteObject(v2);
  return sub_180506DB8(a1);
}
