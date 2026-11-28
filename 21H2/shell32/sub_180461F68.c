/*
 * XREFs of sub_180461F68 @ 0x180461F68
 * Callers:
 *     sub_180469918 @ 0x180469918 (sub_180469918.c)
 * Callees:
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 *__fastcall sub_180461F68(__int64 *a1)
{
  _QWORD *v2; // rax

  v2 = sub_180114470(0x18uLL);
  if ( v2 )
  {
    v2[1] = 0LL;
    *((_DWORD *)v2 + 4) = 0;
    *v2 = off_1805EB4F0;
  }
  *a1 = (__int64)v2;
  sub_18001C714(a1);
  return a1;
}
