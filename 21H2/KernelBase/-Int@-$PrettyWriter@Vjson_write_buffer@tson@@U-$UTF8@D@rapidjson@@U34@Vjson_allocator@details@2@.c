/*
 * XREFs of ?Int@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NH@Z @ 0x1800AA3FC
 * Callers:
 *     ??$parse_type@D@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x1800A44BC (--$parse_type@D@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ??$parse_type@E@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x1800A452C (--$parse_type@E@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ??$parse_type@F@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x1800A459C (--$parse_type@F@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ??$parse_type@G@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x1800A4614 (--$parse_type@G@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ??$parse_type@J@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x1800A468C (--$parse_type@J@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 * Callees:
 *     ?PrettyPrefix@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXW4Type@2@@Z @ 0x1800AB0EC (-PrettyPrefix@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@d.c)
 */

__int64 __fastcall rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::Int(
        __int64 a1,
        unsigned int a2)
{
  rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::PrettyPrefix(a1);
  return rapidjson::Writer<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::WriteInt(
           a1,
           a2);
}
