/*
 * XREFs of sub_1805317CC @ 0x1805317CC
 * Callers:
 *     sub_1801ED7D0 @ 0x1801ED7D0 (sub_1801ED7D0.c)
 *     ??$_Parse_fp_with_locale@$0A@@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@CA?AU_Num_get_parse_result@1@QEADHAEAV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@1@1AEBVlocale@1@@Z @ 0x18023D1F0 (--$_Parse_fp_with_locale@$0A@@-$num_get@_WV-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@.c)
 *     sub_18031D070 @ 0x18031D070 (sub_18031D070.c)
 *     sub_18035DC70 @ 0x18035DC70 (sub_18035DC70.c)
 *     sub_180532C3C @ 0x180532C3C (sub_180532C3C.c)
 *     sub_18053BFA0 @ 0x18053BFA0 (sub_18053BFA0.c)
 * Callees:
 *     sub_1800E5254 @ 0x1800E5254 (sub_1800E5254.c)
 *     sub_1802D0BC8 @ 0x1802D0BC8 (sub_1802D0BC8.c)
 */

__int64 __fastcall sub_1805317CC(__int64 a1, const WCHAR *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rdi
  __int64 result; // rax

  v3 = a3;
  if ( !a2 )
    return 2147942487LL;
  v6 = -1LL;
  do
    ++v6;
  while ( *(_WORD *)(*(_QWORD *)(a1 + 136) + 2 * v6) );
  if ( a3 == -1 )
    v3 = lstrlenW(a2);
  result = sub_1800E5254(a1, (unsigned int)v6 + v3 + 1);
  if ( (int)result >= 0 )
    return sub_1802D0BC8(*(_WORD **)(a1 + 136), *(unsigned int *)(a1 + 144), (__int64)a2, v3);
  return result;
}
