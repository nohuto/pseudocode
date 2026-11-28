/*
 * XREFs of sub_1800B7FEC @ 0x1800B7FEC
 * Callers:
 *     sub_1800B7FB0 @ 0x1800B7FB0 (sub_1800B7FB0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800B7FEC(_QWORD *a1)
{
  LPVOID *v2; // rdi

  *a1 = off_1805BFC30;
  a1[1] = off_1805B4FE0;
  a1[2] = off_1805B4FC0;
  a1[3] = off_1805B4FA0;
  a1[4] = off_1805B4F80;
  v2 = (LPVOID *)a1[9];
  if ( v2 )
  {
    CoTaskMemFree(*v2);
    DeleteObject(v2[1]);
    sub_18011498C(v2);
  }
  return sub_1800B8080(a1);
}
