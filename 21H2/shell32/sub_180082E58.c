/*
 * XREFs of sub_180082E58 @ 0x180082E58
 * Callers:
 *     sub_180083370 @ 0x180083370 (sub_180083370.c)
 * Callees:
 *     sub_180082AD4 @ 0x180082AD4 (sub_180082AD4.c)
 *     sub_180082ED0 @ 0x180082ED0 (sub_180082ED0.c)
 *     sub_180083908 @ 0x180083908 (sub_180083908.c)
 */

__int64 __fastcall sub_180082E58(__int64 *a1, __int64 *a2, int *a3, __int64 *a4, unsigned __int8 *a5)
{
  __int64 result; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx

  result = sub_180082ED0();
  if ( (_BYTE)result )
  {
    sub_180083908(v10, sub_1801110C0);
    return sub_180082AD4(v11, *a1, *a2, *a3, *a4, *a5);
  }
  return result;
}
