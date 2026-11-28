/*
 * XREFs of sub_180422750 @ 0x180422750
 * Callers:
 *     sub_180162530 @ 0x180162530 (sub_180162530.c)
 *     sub_1804E612A @ 0x1804E612A (sub_1804E612A.c)
 * Callees:
 *     sub_18006A8E4 @ 0x18006A8E4 (sub_18006A8E4.c)
 */

BOOL __fastcall sub_180422750(void **a1)
{
  void *v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return sub_18006A8E4(v1);
  return result;
}
