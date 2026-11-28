/*
 * XREFs of sub_1802AE060 @ 0x1802AE060
 * Callers:
 *     sub_1802AE7C0 @ 0x1802AE7C0 (sub_1802AE7C0.c)
 * Callees:
 *     sub_180082AD4 @ 0x180082AD4 (sub_180082AD4.c)
 *     sub_180082ED0 @ 0x180082ED0 (sub_180082ED0.c)
 *     sub_180083908 @ 0x180083908 (sub_180083908.c)
 */

__int64 __fastcall sub_1802AE060(__int64 a1, __int64 a2, int *a3, __int64 a4, unsigned __int8 *a5)
{
  __int64 result; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx

  result = sub_180082ED0(a1);
  if ( (_BYTE)result )
  {
    sub_180083908(v10, (void (*)(void))sub_1801110C0);
    return sub_180082AD4(v11, a1, a2, *a3, a4, *a5);
  }
  return result;
}
