/*
 * XREFs of ?PrettyPrefix@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXW4Type@2@@Z @ 0x1800AACE0
 * Callers:
 *     ??$parse_type@_J@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x1800A47F8 (--$parse_type@_J@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ??$parse_type@_K@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x1800A4870 (--$parse_type@_K@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ??$parse_type@_N@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x1800A48E8 (--$parse_type@_N@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ?Double@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NN@Z @ 0x1800A67D0 (-Double@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details.c)
 *     ?Int@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NH@Z @ 0x1800AA048 (-Int@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@.c)
 *     ?StartArray@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ @ 0x1800AD620 (-StartArray@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@det.c)
 *     ?StartObject@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ @ 0x1800AD688 (-StartObject@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@de.c)
 *     ?String@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NPEBDI_N@Z @ 0x1800AD7D4 (-String@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details.c)
 *     ?Uint@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z @ 0x1800AF040 (-Uint@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2.c)
 * Callees:
 *     ??$push_back@D@write_buffer@tson@@QEAA_NAEBD@Z @ 0x1800A4960 (--$push_back@D@write_buffer@tson@@QEAA_NAEBD@Z.c)
 *     ?WriteIndent@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXXZ @ 0x1800AF438 (-WriteIndent@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@de.c)
 */

void __fastcall rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::PrettyPrefix(
        __int64 a1,
        int a2)
{
  __int64 v2; // rdi
  __int64 v4; // rax
  tson::write_buffer *v5; // rcx
  tson::write_buffer *v6; // rcx
  tson::write_buffer *v7; // rcx
  tson::write_buffer *v8; // rcx
  int v9; // [rsp+38h] [rbp+18h] BYREF

  v9 = a2;
  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 != *(_QWORD *)(a1 + 24) )
  {
    v4 = *(_QWORD *)(v2 - 16);
    if ( *(_BYTE *)(v2 - 8) )
    {
      if ( v4 )
      {
        v5 = *(tson::write_buffer **)a1;
        LOBYTE(v9) = 44;
        tson::write_buffer::push_back<char>(v5, &v9);
        if ( (*(_BYTE *)(a1 + 72) & 1) == 0 )
        {
LABEL_7:
          v7 = *(tson::write_buffer **)a1;
          LOBYTE(v9) = 10;
          tson::write_buffer::push_back<char>(v7, &v9);
LABEL_13:
          rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::WriteIndent(a1);
          goto LABEL_14;
        }
        v6 = *(tson::write_buffer **)a1;
        LOBYTE(v9) = 32;
        tson::write_buffer::push_back<char>(v6, &v9);
      }
      if ( (*(_BYTE *)(a1 + 72) & 1) == 0 )
        goto LABEL_7;
LABEL_14:
      ++*(_QWORD *)(v2 - 16);
      return;
    }
    v8 = *(tson::write_buffer **)a1;
    if ( v4 )
    {
      if ( (v4 & 1) != 0 )
      {
        LOBYTE(v9) = 58;
        tson::write_buffer::push_back<char>(v8, &v9);
        v8 = *(tson::write_buffer **)a1;
        LOBYTE(v9) = 32;
LABEL_12:
        tson::write_buffer::push_back<char>(v8, &v9);
        if ( (*(_BYTE *)(v2 - 16) & 1) == 0 )
          goto LABEL_13;
        goto LABEL_14;
      }
      LOBYTE(v9) = 44;
      tson::write_buffer::push_back<char>(v8, &v9);
      v8 = *(tson::write_buffer **)a1;
    }
    LOBYTE(v9) = 10;
    goto LABEL_12;
  }
  *(_BYTE *)(a1 + 60) = 1;
}
