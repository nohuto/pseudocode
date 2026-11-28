/*
 * XREFs of sub_180234C40 @ 0x180234C40
 * Callers:
 *     sub_18023C888 @ 0x18023C888 (sub_18023C888.c)
 *     SHELL32_898 @ 0x180250CA0 (SHELL32_898.c)
 *     sub_180252E00 @ 0x180252E00 (sub_180252E00.c)
 *     sub_180296BF8 @ 0x180296BF8 (sub_180296BF8.c)
 *     sub_1802D79C0 @ 0x1802D79C0 (sub_1802D79C0.c)
 *     sub_1802DA7E0 @ 0x1802DA7E0 (sub_1802DA7E0.c)
 *     sub_180457138 @ 0x180457138 (sub_180457138.c)
 * Callees:
 *     <none>
 */

LPITEMIDLIST __fastcall sub_180234C40(unsigned int *a1, unsigned int a2)
{
  if ( a2 >= *a1 )
    return 0LL;
  else
    return ILCombine((LPCITEMIDLIST)((char *)a1 + a1[1]), (LPCITEMIDLIST)((char *)a1 + a1[a2 + 2]));
}
