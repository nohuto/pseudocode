/*
 * XREFs of sub_18033D9AC @ 0x18033D9AC
 * Callers:
 *     sub_18033CCFC @ 0x18033CCFC (sub_18033CCFC.c)
 *     sub_18033D340 @ 0x18033D340 (sub_18033D340.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 */

__int64 __fastcall sub_18033D9AC(_QWORD *a1)
{
  void *v2; // rcx
  HWND v3; // rcx

  v2 = (void *)a1[6];
  if ( v2 )
  {
    DeleteObject(v2);
    a1[6] = 0LL;
  }
  sub_180034C40(a1 + 12);
  v3 = (HWND)a1[8];
  if ( v3 )
  {
    DestroyWindow(v3);
    a1[8] = 0LL;
  }
  return 0LL;
}
