/*
 * XREFs of sub_1802A7404 @ 0x1802A7404
 * Callers:
 *     sub_18000E8EC @ 0x18000E8EC (sub_18000E8EC.c)
 *     sub_18012CBAC @ 0x18012CBAC (sub_18012CBAC.c)
 *     sub_18012CBF8 @ 0x18012CBF8 (sub_18012CBF8.c)
 *     sub_18034D37C @ 0x18034D37C (sub_18034D37C.c)
 *     sub_1804C58D4 @ 0x1804C58D4 (sub_1804C58D4.c)
 * Callees:
 *     sub_18024A95C @ 0x18024A95C (sub_18024A95C.c)
 */

__int64 sub_1802A7404(int a1, int a2, int a3, unsigned int a4, const char *a5, ...)
{
  int v7; // [rsp+20h] [rbp-38h]
  __int64 retaddr; // [rsp+58h] [rbp+0h]
  va_list va; // [rsp+88h] [rbp+30h] BYREF

  va_start(va, a5);
  sub_18024A95C(a1, a2, a3, a4, v7, retaddr, 2, a4, (__int64)a5, (__int64)va);
  return a4;
}
