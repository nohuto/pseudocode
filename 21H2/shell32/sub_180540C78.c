/*
 * XREFs of sub_180540C78 @ 0x180540C78
 * Callers:
 *     sub_180540D00 @ 0x180540D00 (sub_180540D00.c)
 *     sub_180540D60 @ 0x180540D60 (sub_180540D60.c)
 * Callees:
 *     sub_1803FF110 @ 0x1803FF110 (sub_1803FF110.c)
 */

void __fastcall sub_180540C78(_QWORD *a1)
{
  void *v2; // rcx
  unsigned __int64 v3; // rdi

  *a1 = off_1805F3080;
  a1[1] = off_1805F3050;
  v2 = (void *)a1[6];
  if ( v2 )
  {
    v3 = 0LL;
    if ( a1[7] )
    {
      do
        sub_1803FF110((__int64 *)(a1[6] + 8 * v3++));
      while ( v3 < a1[7] );
      v2 = (void *)a1[6];
    }
    CoTaskMemFree(v2);
    a1[6] = 0LL;
  }
  a1[7] = 0LL;
  a1[9] = 0LL;
}
