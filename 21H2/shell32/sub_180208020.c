/*
 * XREFs of sub_180208020 @ 0x180208020
 * Callers:
 *     sub_180213008 @ 0x180213008 (sub_180213008.c)
 *     sub_1802657E4 @ 0x1802657E4 (sub_1802657E4.c)
 *     sub_1802C408C @ 0x1802C408C (sub_1802C408C.c)
 *     sub_1803123A0 @ 0x1803123A0 (sub_1803123A0.c)
 *     sub_1804BD850 @ 0x1804BD850 (sub_1804BD850.c)
 *     sub_1804BD930 @ 0x1804BD930 (sub_1804BD930.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 */

__int64 __fastcall sub_180208020(__int64 *a1, __int64 a2, _DWORD *a3)
{
  int v4; // eax
  int v5; // ecx
  __int64 result; // rax

  v4 = sub_18003EE20(*a1, 0x7FFFFFFF, a2);
  v5 = v4;
  if ( a3 )
    *a3 = v4;
  result = 2147942414LL;
  if ( v5 != -1 )
    return 0LL;
  return result;
}
