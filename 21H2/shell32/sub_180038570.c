/*
 * XREFs of sub_180038570 @ 0x180038570
 * Callers:
 *     sub_180038028 @ 0x180038028 (sub_180038028.c)
 *     sub_1800E6ACC @ 0x1800E6ACC (sub_1800E6ACC.c)
 *     sub_1800EA424 @ 0x1800EA424 (sub_1800EA424.c)
 *     sub_180161AF8 @ 0x180161AF8 (sub_180161AF8.c)
 *     sub_180163067 @ 0x180163067 (sub_180163067.c)
 * Callees:
 *     sub_180038654 @ 0x180038654 (sub_180038654.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180038570(_QWORD *a1)
{
  unsigned __int64 v1; // rbp
  _QWORD *v2; // rsi
  __int64 v4; // rdi
  __int64 *v5; // rcx
  __int64 v6; // rcx

  v1 = 0LL;
  v2 = a1 + 1;
  *a1 = &off_1805ADA20;
  if ( a1[2] )
  {
    v4 = 0LL;
    do
    {
      v5 = (__int64 *)(v4 + *v2);
      if ( v5 )
      {
        v6 = *v5;
        if ( v6 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      ++v1;
      v4 += 32LL;
    }
    while ( v1 < a1[2] );
  }
  sub_180038654(v2);
  return sub_180038654(v2);
}
