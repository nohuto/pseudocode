/*
 * XREFs of sub_18050FD3C @ 0x18050FD3C
 * Callers:
 *     sub_18050FEB0 @ 0x18050FEB0 (sub_18050FEB0.c)
 * Callees:
 *     sub_1805107DC @ 0x1805107DC (sub_1805107DC.c)
 */

int __fastcall sub_18050FD3C(_QWORD *a1)
{
  __int64 v2; // rcx

  *a1 = off_1805F1A00;
  a1[1] = off_1805D9C20;
  a1[2] = off_1805D9CE8;
  a1[3] = off_1805D9CC8;
  a1[4] = off_1805D9C00;
  v2 = a1[9];
  if ( v2 )
    sub_1805107DC(v2);
  return sub_1800B8080((__int64)a1);
}
