/*
 * XREFs of sub_18021CF84 @ 0x18021CF84
 * Callers:
 *     sub_18021B360 @ 0x18021B360 (sub_18021B360.c)
 *     sub_180455AF0 @ 0x180455AF0 (sub_180455AF0.c)
 * Callees:
 *     sub_180016670 @ 0x180016670 (sub_180016670.c)
 */

__int64 __fastcall sub_18021CF84(__int64 a1, const CHAR *a2, _WORD *a3, unsigned int a4)
{
  if ( a3 )
    *a3 = 0;
  if ( (unsigned int)((_DWORD)a2 - 28672) > 0xFFF )
    return 2147500037LL;
  else
    return sub_180016670(a2, 4, (__int64)&off_1805F6AA0, (__int64)a3, a4);
}
