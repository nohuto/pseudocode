/*
 * XREFs of sub_1800AD20C @ 0x1800AD20C
 * Callers:
 *     sub_1800ACF40 @ 0x1800ACF40 (sub_1800ACF40.c)
 *     sub_1800E89A4 @ 0x1800E89A4 (sub_1800E89A4.c)
 *     sub_18028D348 @ 0x18028D348 (sub_18028D348.c)
 * Callees:
 *     sub_180056380 @ 0x180056380 (sub_180056380.c)
 *     sub_1800AD26C @ 0x1800AD26C (sub_1800AD26C.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 *__fastcall sub_1800AD20C(__int64 *a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rdi

  *a1 = 0LL;
  v4 = sub_180114470(104LL, &unk_180704D38);
  if ( v4 )
  {
    v5 = sub_1800AD26C(v4, a2);
    if ( *a1 )
      sub_180056380(*a1);
    *a1 = v5;
  }
  return a1;
}
