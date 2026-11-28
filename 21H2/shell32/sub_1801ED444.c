/*
 * XREFs of sub_1801ED444 @ 0x1801ED444
 * Callers:
 *     sub_1801EBE84 @ 0x1801EBE84 (sub_1801EBE84.c)
 *     sub_1801F2734 @ 0x1801F2734 (sub_1801F2734.c)
 *     sub_18044B11C @ 0x18044B11C (sub_18044B11C.c)
 *     sub_18044B590 @ 0x18044B590 (sub_18044B590.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801ED444(unsigned int a1, _WORD *a2)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a2 )
  {
    api_ms_win_shcore_path_l1_1_0_172(a2, a1);
    if ( *a2 )
    {
      result = 0LL;
      a2[2] = 0;
    }
    else
    {
      return 2147500037LL;
    }
  }
  return result;
}
