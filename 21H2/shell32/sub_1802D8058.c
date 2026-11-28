/*
 * XREFs of sub_1802D8058 @ 0x1802D8058
 * Callers:
 *     sub_180163599 @ 0x180163599 (sub_180163599.c)
 *     unknown_libname_146 @ 0x1801635AB (unknown_libname_146.c)
 * Callees:
 *     sub_18006B438 @ 0x18006B438 (sub_18006B438.c)
 */

__int64 __fastcall sub_1802D8058(void **a1)
{
  void *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return sub_18006B438(v1);
  return result;
}
