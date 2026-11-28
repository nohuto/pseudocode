/*
 * XREFs of sub_180541088 @ 0x180541088
 * Callers:
 *     sub_180541210 @ 0x180541210 (sub_180541210.c)
 * Callees:
 *     memmove @ 0x180153C93 (memmove.c)
 *     sub_1803FF110 @ 0x1803FF110 (sub_1803FF110.c)
 */

__int64 __fastcall sub_180541088(__int64 a1)
{
  __int64 v3; // rdx

  if ( !*(_QWORD *)(a1 + 8) )
    return 2147650721LL;
  sub_1803FF110(*(__int64 **)a1);
  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 != 1 )
  {
    memmove(*(void **)a1, (const void *)(*(_QWORD *)a1 + 8LL), 8 * v3 - 8);
    v3 = *(_QWORD *)(a1 + 8);
  }
  *(_QWORD *)(a1 + 8) = v3 - 1;
  return 0LL;
}
