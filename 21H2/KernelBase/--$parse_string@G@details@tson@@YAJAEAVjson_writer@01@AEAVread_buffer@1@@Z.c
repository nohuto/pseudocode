/*
 * XREFs of ??$parse_string@G@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x1800A43C0
 * Callers:
 *     ?parse@details@tson@@YAJAEAVjson_writer@12@AEAVread_buffer@2@AEAW4archive_marker@12@@Z @ 0x1800B1640 (-parse@details@tson@@YAJAEAVjson_writer@12@AEAVread_buffer@2@AEAW4archive_marker@12@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$consume@E@read_buffer@tson@@QEAA_NAEAE@Z @ 0x1800A3C74 (--$consume@E@read_buffer@tson@@QEAA_NAEAE@Z.c)
 *     ??$save_value@G@details@tson@@YAJAEAVjson_writer@01@PEAGG@Z @ 0x1800A4B7C (--$save_value@G@details@tson@@YAJAEAVjson_writer@01@PEAGG@Z.c)
 *     ?String@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NPEBDI_N@Z @ 0x1800ADC68 (-String@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details.c)
 *     ?write_name@json_writer@details@tson@@QEAAXXZ @ 0x1800B2CC4 (-write_name@json_writer@details@tson@@QEAAXXZ.c)
 */

__int64 __fastcall tson::details::parse_string<unsigned short>(tson::details::json_writer *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int16 v7; // r9
  char v8; // r9
  unsigned __int16 v9; // r9
  __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int8 v13; // [rsp+40h] [rbp+18h] BYREF

  tson::details::json_writer::write_name(a1);
  v13 = 0;
  if ( !tson::read_buffer::consume<unsigned char>(a2, &v13) )
  {
    v5 = 249LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"onecore\\internal\\onecore\\priv_sdk\\inc\\tip\\tson_to_json.h",
      (const char *)0x8000000BLL);
    return 2147483659LL;
  }
  if ( !v13 )
    goto LABEL_16;
  v7 = v13;
  if ( (v13 & 0x80u) != 0 )
  {
    v13 = 0;
    if ( !tson::read_buffer::consume<unsigned char>(v4, &v13) )
    {
      v5 = 256LL;
      goto LABEL_3;
    }
    v7 = v13 | ((v8 & 0x7F) << 8);
  }
  v9 = v7 - 1;
  if ( v9 )
  {
    v10 = *(_QWORD *)(a2 + 8);
    v11 = v10 + 2LL * v9;
    if ( v11 > *(_QWORD *)(a2 + 16) )
    {
      *(_BYTE *)(a2 + 24) = 1;
      v10 = 0LL;
    }
    else
    {
      *(_QWORD *)(a2 + 8) = v11;
    }
    if ( !v10 )
    {
      v5 = 262LL;
      goto LABEL_3;
    }
    return tson::details::save_value<unsigned short>(a1, v10, v9);
  }
  else
  {
LABEL_16:
    rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::String(
      a1,
      pszBase,
      0LL);
    return 0LL;
  }
}
