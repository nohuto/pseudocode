/*
 * XREFs of sub_180130FE0 @ 0x180130FE0
 * Callers:
 *     sub_18012AA88 @ 0x18012AA88 (sub_18012AA88.c)
 *     sub_18012AD50 @ 0x18012AD50 (sub_18012AD50.c)
 *     sub_180131E60 @ 0x180131E60 (sub_180131E60.c)
 *     sub_180131F40 @ 0x180131F40 (sub_180131F40.c)
 *     sub_1801422B0 @ 0x1801422B0 (sub_1801422B0.c)
 *     sub_1801424D0 @ 0x1801424D0 (sub_1801424D0.c)
 *     sub_180142910 @ 0x180142910 (sub_180142910.c)
 *     sub_180142B30 @ 0x180142B30 (sub_180142B30.c)
 *     sub_180142D50 @ 0x180142D50 (sub_180142D50.c)
 *     sub_180152CE4 @ 0x180152CE4 (sub_180152CE4.c)
 *     sub_180152F60 @ 0x180152F60 (sub_180152F60.c)
 * Callees:
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 */

__int64 __fastcall sub_180130FE0(__int64 a1)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 32) )
    return sub_18009A814(a1 + 8);
  return result;
}
