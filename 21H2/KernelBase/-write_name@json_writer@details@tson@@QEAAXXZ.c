/*
 * XREFs of ?write_name@json_writer@details@tson@@QEAAXXZ @ 0x1800B2CC4
 * Callers:
 *     ??$parse_string@D@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x1800A42D0 (--$parse_string@D@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ??$parse_string@G@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x1800A43C0 (--$parse_string@G@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ??$parse_type@D@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x1800A44BC (--$parse_type@D@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ??$parse_type@E@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x1800A452C (--$parse_type@E@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ??$parse_type@F@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x1800A459C (--$parse_type@F@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ??$parse_type@G@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x1800A4614 (--$parse_type@G@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ??$parse_type@J@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x1800A468C (--$parse_type@J@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ??$parse_type@K@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x1800A46FC (--$parse_type@K@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ??$parse_type@M@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x1800A476C (--$parse_type@M@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ??$parse_type@N@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x1800A47E4 (--$parse_type@N@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ??$parse_type@_J@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x1800A4858 (--$parse_type@_J@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ??$parse_type@_K@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x1800A48D0 (--$parse_type@_K@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ??$parse_type@_N@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x1800A4948 (--$parse_type@_N@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ?start_node@json_writer@details@tson@@QEAAXXZ @ 0x1800B2454 (-start_node@json_writer@details@tson@@QEAAXXZ.c)
 * Callees:
 *     ?StartArray@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ @ 0x1800ADAB4 (-StartArray@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@det.c)
 *     ?StartObject@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ @ 0x1800ADB1C (-StartObject@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@de.c)
 *     ?String@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NPEBDI_N@Z @ 0x1800ADC68 (-String@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details.c)
 *     ?top@?$stack@W4node_type@json_writer@details@tson@@@details@tson@@QEAAAEAW4node_type@json_writer@23@XZ @ 0x1800B2490 (-top@-$stack@W4node_type@json_writer@details@tson@@@details@tson@@QEAAAEAW4node_type@json_writer.c)
 */

void __fastcall tson::details::json_writer::write_name(tson::details::json_writer *this)
{
  char *v1; // rdi
  _DWORD *v3; // rax
  int v4; // edx
  __int64 v5; // rcx
  _DWORD *v6; // rsi
  int v7; // edx
  char *v8; // rdx
  __int64 v9; // r8

  v1 = (char *)this + 88;
  v3 = (_DWORD *)tson::details::stack<enum tson::details::json_writer::node_type>::top((__int64)this + 88);
  v6 = v3;
  if ( *v3 == 2 )
  {
    rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::StartArray(
      (__int64)this,
      v4);
    *(_DWORD *)tson::details::stack<enum tson::details::json_writer::node_type>::top((__int64)v1) = 3;
  }
  else if ( !*v3 )
  {
    *(_DWORD *)tson::details::stack<enum tson::details::json_writer::node_type>::top(v5) = 1;
    rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::StartObject(
      (__int64)this,
      v7);
  }
  if ( *v6 != 3 )
  {
    v8 = "-";
    if ( *((_QWORD *)this + 10) )
      v8 = (char *)*((_QWORD *)this + 10);
    v9 = -1LL;
    do
      ++v9;
    while ( v8[v9] );
    rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::String(
      (__int64)this,
      (__int64)v8,
      v9);
  }
}
