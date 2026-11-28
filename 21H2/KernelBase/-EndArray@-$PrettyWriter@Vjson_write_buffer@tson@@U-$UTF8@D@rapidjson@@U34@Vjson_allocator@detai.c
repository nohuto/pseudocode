/*
 * XREFs of ?EndArray@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z @ 0x1800A6A64
 * Callers:
 *     ?finish@json_writer@details@tson@@QEAAJXZ @ 0x1800B1110 (-finish@json_writer@details@tson@@QEAAJXZ.c)
 *     ?finish_node@json_writer@details@tson@@QEAAXXZ @ 0x1800B12A8 (-finish_node@json_writer@details@tson@@QEAAXXZ.c)
 * Callees:
 *     ??$push_back@D@write_buffer@tson@@QEAA_NAEBD@Z @ 0x1800A49C0 (--$push_back@D@write_buffer@tson@@QEAA_NAEBD@Z.c)
 *     ?WriteIndent@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXXZ @ 0x1800AF8C8 (-WriteIndent@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@de.c)
 */

char __fastcall rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::EndArray(
        __int64 a1,
        int a2)
{
  tson::write_buffer *v3; // rcx
  tson::write_buffer *v4; // rcx
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  *(_QWORD *)(a1 + 32) -= 16LL;
  if ( **(_QWORD **)(a1 + 32) && (*(_BYTE *)(a1 + 72) & 1) == 0 )
  {
    v3 = *(tson::write_buffer **)a1;
    LOBYTE(v6) = 10;
    tson::write_buffer::push_back<char>(v3, &v6);
    rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::WriteIndent(a1);
  }
  v4 = *(tson::write_buffer **)a1;
  LOBYTE(v6) = 93;
  tson::write_buffer::push_back<char>(v4, &v6);
  return 1;
}
