/*
 * XREFs of sub_1803FC084 @ 0x1803FC084
 * Callers:
 *     sub_180403060 @ 0x180403060 (sub_180403060.c)
 * Callees:
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 *__fastcall sub_1803FC084(__int64 *a1)
{
  _QWORD *v2; // rax

  v2 = sub_180114470(0x30uLL);
  if ( v2 )
  {
    v2[1] = 0LL;
    v2[2] = 0LL;
    v2[3] = 0LL;
    v2[4] = 0LL;
    *v2 = off_1805E5EF8;
    *((_DWORD *)v2 + 10) = 0;
  }
  else
  {
    v2 = 0LL;
  }
  *a1 = (__int64)v2;
  sub_18001C714(a1);
  return a1;
}
