/*
 * XREFs of sub_1804E3890 @ 0x1804E3890
 * Callers:
 *     sub_1804E22E0 @ 0x1804E22E0 (sub_1804E22E0.c)
 *     sub_1804E2640 @ 0x1804E2640 (sub_1804E2640.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180201C20 @ 0x180201C20 (sub_180201C20.c)
 *     sub_18020AC44 @ 0x18020AC44 (sub_18020AC44.c)
 *     ??$_Parse_fp_with_locale@$0A@@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@CA?AU_Num_get_parse_result@1@QEADHAEAV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@1@1AEBVlocale@1@@Z @ 0x18023D1F0 (--$_Parse_fp_with_locale@$0A@@-$num_get@_WV-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@.c)
 *     sub_180538470 @ 0x180538470 (sub_180538470.c)
 */

__int64 __fastcall sub_1804E3890(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ebx
  HGLOBAL hMem; // [rsp+20h] [rbp-28h] BYREF
  HWND v8; // [rsp+28h] [rbp-20h] BYREF

  sub_18020AC44(*(IUnknown **)(a1 + 8), 12324, a3, a2);
  v5 = sub_180201C20(*(IUnknown **)(a1 + 8), &v8);
  if ( v5 >= 0 )
  {
    v5 = std::num_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Parse_fp_with_locale<0>(a2, 0, (char **)&hMem);
    if ( v5 >= 0 )
    {
      v5 = sub_180538470(v8, hMem);
      if ( v5 < 0 )
        GlobalFree(hMem);
    }
  }
  return (unsigned int)v5;
}
