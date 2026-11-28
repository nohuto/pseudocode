/*
 * XREFs of sub_1800ACF40 @ 0x1800ACF40
 * Callers:
 *     sub_18003868C @ 0x18003868C (sub_18003868C.c)
 *     sub_1800A6BD0 @ 0x1800A6BD0 (sub_1800A6BD0.c)
 *     sub_1800AB404 @ 0x1800AB404 (sub_1800AB404.c)
 * Callees:
 *     sub_1800ACF80 @ 0x1800ACF80 (sub_1800ACF80.c)
 *     sub_1800AD20C @ 0x1800AD20C (sub_1800AD20C.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_1800ACF40(__int64 a1)
{
  LPVOID lpMem; // [rsp+30h] [rbp+8h] BYREF

  sub_1800ACF80(&lpMem);
  sub_1800AD20C(a1, &lpMem);
  if ( lpMem )
    sub_18011498C(lpMem);
  return a1;
}
