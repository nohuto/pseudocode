/*
 * XREFs of sub_1800ACF00 @ 0x1800ACF00
 * Callers:
 *     sub_1800A6BD0 @ 0x1800A6BD0 (sub_1800A6BD0.c)
 *     sub_1800AB404 @ 0x1800AB404 (sub_1800AB404.c)
 * Callees:
 *     sub_180056380 @ 0x180056380 (sub_180056380.c)
 */

__int64 *__fastcall sub_1800ACF00(__int64 *a1, char *a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  char v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  if ( &v6 != a2 )
  {
    v3 = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  v4 = *a1;
  *a1 = v3;
  if ( v4 )
    sub_180056380(v4);
  return a1;
}
