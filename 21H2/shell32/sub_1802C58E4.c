/*
 * XREFs of sub_1802C58E4 @ 0x1802C58E4
 * Callers:
 *     sub_1802C1180 @ 0x1802C1180 (sub_1802C1180.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1802C1920 @ 0x1802C1920 (sub_1802C1920.c)
 *     sub_1802C22C0 @ 0x1802C22C0 (sub_1802C22C0.c)
 */

__int64 __fastcall sub_1802C58E4(__int64 a1)
{
  unsigned int v2; // edi
  _DWORD *v3; // rbx

  v2 = -2147024882;
  v3 = sub_1800B8AC0(0x18uLL);
  if ( v3 )
  {
    v3[2] = 1;
    *(_QWORD *)v3 = &off_1805CA308;
    *((_QWORD *)v3 + 2) = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  if ( v3 )
  {
    v2 = sub_1802C1920((__int64)v3, a1);
    sub_1802C22C0(v3);
  }
  return v2;
}
