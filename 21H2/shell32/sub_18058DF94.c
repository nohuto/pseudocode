/*
 * XREFs of sub_18058DF94 @ 0x18058DF94
 * Callers:
 *     sub_180009E80 @ 0x180009E80 (sub_180009E80.c)
 * Callees:
 *     sub_18001E3C8 @ 0x18001E3C8 (sub_18001E3C8.c)
 *     memmove @ 0x180153C93 (memmove.c)
 */

__int64 __fastcall sub_18058DF94(__int64 a1)
{
  __int64 v3; // rdx

  if ( !*(_QWORD *)(a1 + 8) )
    return 2147650721LL;
  sub_18001E3C8(*(void ***)a1);
  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 != 1 )
  {
    memmove(*(void **)a1, (const void *)(*(_QWORD *)a1 + 8LL), 8 * v3 - 8);
    v3 = *(_QWORD *)(a1 + 8);
  }
  *(_QWORD *)(a1 + 8) = v3 - 1;
  return 0LL;
}
