/*
 * XREFs of sub_18000B334 @ 0x18000B334
 * Callers:
 *     sub_1800096AC @ 0x1800096AC (sub_1800096AC.c)
 *     sub_18000A4F4 @ 0x18000A4F4 (sub_18000A4F4.c)
 *     sub_18000A730 @ 0x18000A730 (sub_18000A730.c)
 *     sub_18000AC30 @ 0x18000AC30 (sub_18000AC30.c)
 *     sub_18058DC48 @ 0x18058DC48 (sub_18058DC48.c)
 *     sub_18058DFF0 @ 0x18058DFF0 (sub_18058DFF0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 */

void __fastcall sub_18000B334(__int64 a1)
{
  void *v2; // rcx
  unsigned __int64 v3; // rdi

  v2 = *(void **)a1;
  if ( v2 )
  {
    v3 = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      do
        sub_18001757C(*(_QWORD *)a1 + 8 * v3++);
      while ( v3 < *(_QWORD *)(a1 + 8) );
      v2 = *(void **)a1;
    }
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
