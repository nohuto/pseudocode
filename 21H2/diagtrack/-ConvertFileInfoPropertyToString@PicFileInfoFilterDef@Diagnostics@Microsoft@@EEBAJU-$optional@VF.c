/*
 * XREFs of ?ConvertFileInfoPropertyToString@PicFileInfoFilterDef@Diagnostics@Microsoft@@EEBAJU?$optional@VFileInfoProperty@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180208890
 * Callers:
 *     <none>
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180023350 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertFileInfoPropertyToString@FileInfoFilterDef@Diagnostics@Microsoft@@MEBAJU?$optional@VFileInfoProperty@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180208F20 (-ConvertFileInfoPropertyToString@FileInfoFilterDef@Diagnostics@Microsoft@@MEBAJU-$optional@VFile.c)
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
          v6 = &off_1802E9280;
          break;
        case 1:
          v6 = &off_1802E9260;
          break;
        case 2:
          v6 = &off_1802E9270;
          break;
        case 4:
          v6 = &off_1802E9240;
          break;
        case 5:
          v6 = &off_1802E9250;
          break;
        case 6:
          v6 = &off_1802E9220;
          break;
        case 7:
          v6 = &off_1802E9230;
          break;
        case 8:
          v6 = &off_1802E9200;
          break;
        case 9:
          v6 = &off_1802E9210;
          break;
        case 11:
          v6 = &off_1802E91E0;
          break;
        case 10:
          v6 = &off_1802E91F0;
          break;
        case 12:
          v6 = &off_1802E91D0;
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
