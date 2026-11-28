/*
 * XREFs of sub_18003D1B4 @ 0x18003D1B4
 * Callers:
 *     sub_18003ADA8 @ 0x18003ADA8 (sub_18003ADA8.c)
 *     sub_1804E0150 @ 0x1804E0150 (sub_1804E0150.c)
 *     sub_1804E0918 @ 0x1804E0918 (sub_1804E0918.c)
 *     sub_1804E53C8 @ 0x1804E53C8 (sub_1804E53C8.c)
 *     sub_1804EC884 @ 0x1804EC884 (sub_1804EC884.c)
 * Callees:
 *     sub_18003BAC4 @ 0x18003BAC4 (sub_18003BAC4.c)
 */

__int64 __fastcall sub_18003D1B4(_QWORD *a1)
{
  unsigned __int64 i; // rdi
  void *v4; // rcx

  for ( i = 0LL; i < a1[1]; ++i )
  {
    v4 = *(void **)(*a1 + 8 * i);
    if ( v4 )
      sub_18003BAC4(v4);
  }
  return sub_18003D200(a1);
}
