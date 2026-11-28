/*
 * XREFs of sub_1804BE0A0 @ 0x1804BE0A0
 * Callers:
 *     sub_1804C2274 @ 0x1804C2274 (sub_1804C2274.c)
 * Callees:
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 *__fastcall sub_1804BE0A0(__int64 *a1)
{
  _QWORD *v2; // rax

  v2 = sub_180114470(0x28uLL);
  if ( v2 )
  {
    v2[1] = 0LL;
    *v2 = off_1805EFD90;
    v2[2] = 0LL;
    v2[3] = 0LL;
    *((_DWORD *)v2 + 8) = 0;
  }
  else
  {
    v2 = 0LL;
  }
  *a1 = (__int64)v2;
  sub_18001C714(a1);
  return a1;
}
