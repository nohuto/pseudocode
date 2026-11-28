/*
 * XREFs of sub_1802B925C @ 0x1802B925C
 * Callers:
 *     sub_1802B97F8 @ 0x1802B97F8 (sub_1802B97F8.c)
 *     sub_1802B9D40 @ 0x1802B9D40 (sub_1802B9D40.c)
 *     sub_1802BA234 @ 0x1802BA234 (sub_1802BA234.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall sub_1802B925C(void **a1, unsigned int a2)
{
  void *v3; // rcx
  __int64 v4; // rdi
  __int64 v5; // rsi
  HLOCAL result; // rax

  v3 = *a1;
  if ( v3 )
  {
    if ( a2 )
    {
      v4 = 0LL;
      v5 = a2;
      do
      {
        VariantClear((VARIANTARG *)((char *)*a1 + v4));
        v4 += 24LL;
        --v5;
      }
      while ( v5 );
      v3 = *a1;
    }
    result = LocalFree(v3);
    *a1 = 0LL;
  }
  return result;
}
