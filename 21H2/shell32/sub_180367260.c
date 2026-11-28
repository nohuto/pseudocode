/*
 * XREFs of sub_180367260 @ 0x180367260
 * Callers:
 *     sub_180364088 @ 0x180364088 (sub_180364088.c)
 *     sub_180366990 @ 0x180366990 (sub_180366990.c)
 *     sub_180366FD4 @ 0x180366FD4 (sub_180366FD4.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall sub_180367260(unsigned __int16 *a1)
{
  if ( a1 && *a1 >= 0x12u && *(_DWORD *)(a1 + 3) == 427165698 && *a1 >= (unsigned __int64)a1[5] + 18 )
    return a1;
  else
    return 0LL;
}
