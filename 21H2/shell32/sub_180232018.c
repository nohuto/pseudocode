/*
 * XREFs of sub_180232018 @ 0x180232018
 * Callers:
 *     ??$_Parse_fp_with_locale@$0A@@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@CA?AU_Num_get_parse_result@1@QEADHAEAV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@1@1AEBVlocale@1@@Z @ 0x18023D1F0 (--$_Parse_fp_with_locale@$0A@@-$num_get@_WV-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@.c)
 *     sub_1802CB788 @ 0x1802CB788 (sub_1802CB788.c)
 *     sub_180341D3C @ 0x180341D3C (sub_180341D3C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180232018(__int64 a1, unsigned int a2, unsigned __int64 a3, _QWORD *a4)
{
  *a4 = 0LL;
  if ( is_mul_ok(a3, 2uLL) )
    return sub_180232604(a1, a2, 2 * a3, a4);
  else
    return 2147942934LL;
}
