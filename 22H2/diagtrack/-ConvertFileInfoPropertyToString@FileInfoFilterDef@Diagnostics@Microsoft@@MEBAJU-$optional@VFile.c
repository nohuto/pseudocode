/*
 * XREFs of ?ConvertFileInfoPropertyToString@FileInfoFilterDef@Diagnostics@Microsoft@@MEBAJU?$optional@VFileInfoProperty@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180207E20
 * Callers:
 *     ?ConvertFileInfoPropertyToString@PicFileInfoFilterDef@Diagnostics@Microsoft@@EEBAJU?$optional@VFileInfoProperty@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180207790 (-ConvertFileInfoPropertyToString@PicFileInfoFilterDef@Diagnostics@Microsoft@@EEBAJU-$optional@VF.c)
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180023320 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FileInfoFilterDef::ConvertFileInfoPropertyToString(
        __int64 a1,
        __int64 a2,
        void **a3)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !(_BYTE)a2 || HIDWORD(a2) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
      (const char *)0x87C5243ELL);
    return 2277844030LL;
  }
  else
  {
    std::wstring::assign<std::wstring_view,void>(a3, (__m128i *)&off_1802E72A0);
    return 0LL;
  }
}
