/*
 * XREFs of sub_180366990 @ 0x180366990
 * Callers:
 *     sub_180363380 @ 0x180363380 (sub_180363380.c)
 *     sub_180367890 @ 0x180367890 (sub_180367890.c)
 * Callees:
 *     sub_180367260 @ 0x180367260 (sub_180367260.c)
 */

__int64 __fastcall sub_180366990(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  unsigned int *v4; // rdx

  v3 = sub_180367260(a2, a2, a3);
  v4 = (unsigned int *)((v3 + 14) & ((unsigned __int128)-(__int128)(unsigned __int64)v3 >> 64));
  if ( v4 )
    return *v4;
  else
    return 0LL;
}
