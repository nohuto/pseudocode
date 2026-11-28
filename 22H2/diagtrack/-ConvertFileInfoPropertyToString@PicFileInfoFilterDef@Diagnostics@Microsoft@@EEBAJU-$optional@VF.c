/*
 * XREFs of ?ConvertFileInfoPropertyToString@PicFileInfoFilterDef@Diagnostics@Microsoft@@EEBAJU?$optional@VFileInfoProperty@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180207790
 * Callers:
 *     <none>
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180023320 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertFileInfoPropertyToString@FileInfoFilterDef@Diagnostics@Microsoft@@MEBAJU?$optional@VFileInfoProperty@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180207E20 (-ConvertFileInfoPropertyToString@FileInfoFilterDef@Diagnostics@Microsoft@@MEBAJU-$optional@VFile.c)
 */

__int64 __fastcall Microsoft::Diagnostics::PicFileInfoFilterDef::ConvertFileInfoPropertyToString(
        __int64 a1,
        __int64 a2,
        void **a3)
{
  __int64 v4; // rdx
  wchar_t **v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+3Ch] [rbp+14h]

  v8 = HIDWORD(a2);
  if ( (_BYTE)a2 )
  {
    if ( (int)Microsoft::Diagnostics::FileInfoFilterDef::ConvertFileInfoPropertyToString() < 0 )
    {
      switch ( v8 )
      {
        case 3:
          v6 = &off_1802E7290;
          break;
        case 1:
          v6 = &off_1802E7280;
          break;
        case 2:
          v6 = &off_1802E7260;
          break;
        case 4:
          v6 = &off_1802E7270;
          break;
        case 5:
          v6 = &off_1802E7240;
          break;
        case 6:
          v6 = &off_1802E7250;
          break;
        case 7:
          v6 = &off_1802E7220;
          break;
        case 8:
          v6 = &off_1802E7230;
          break;
        case 9:
          v6 = &off_1802E7200;
          break;
        case 11:
          v6 = &off_1802E7210;
          break;
        case 10:
          v6 = &off_1802E71E0;
          break;
        case 12:
          v6 = &off_1802E71F0;
          break;
        default:
          v4 = 360LL;
          goto LABEL_31;
      }
      std::wstring::assign<std::wstring_view,void>(a3, (__m128i *)v6);
    }
    return 0LL;
  }
  v4 = 304LL;
LABEL_31:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
    (const char *)0x87C5243ELL);
  return 2277844030LL;
}
