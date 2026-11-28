/*
 * XREFs of ?StartObject@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ @ 0x1800ADB1C
 * Callers:
 *     ?finish_node@json_writer@details@tson@@QEAAXXZ @ 0x1800B12A8 (-finish_node@json_writer@details@tson@@QEAAXXZ.c)
 *     ?write_name@json_writer@details@tson@@QEAAXXZ @ 0x1800B2CC4 (-write_name@json_writer@details@tson@@QEAAXXZ.c)
 * Callees:
 *     ??$Expand@ULevel@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@@?$Stack@Vjson_allocator@details@tson@@@internal@rapidjson@@AEAAX_K@Z @ 0x18009836C (--$Expand@ULevel@-$Writer@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@deta.c)
 *     ??$push_back@D@write_buffer@tson@@QEAA_NAEBD@Z @ 0x1800A49C0 (--$push_back@D@write_buffer@tson@@QEAA_NAEBD@Z.c)
 *     ?PrettyPrefix@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXW4Type@2@@Z @ 0x1800AB0EC (-PrettyPrefix@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@d.c)
 */

char __fastcall rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::StartObject(
        __int64 a1,
        int a2)
{
  _BYTE *v3; // rdx
  char v5; // [rsp+30h] [rbp+8h] BYREF

  rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::PrettyPrefix(
    a1,
    a2);
  v3 = *(_BYTE **)(a1 + 32);
  if ( (__int64)(*(_QWORD *)(a1 + 40) - (_QWORD)v3) < 16 )
  {
    rapidjson::internal::Stack<tson::details::json_allocator>::Expand<rapidjson::Writer<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::Level>(
      (_QWORD *)(a1 + 8),
      v3);
    v3 = *(_BYTE **)(a1 + 32);
  }
  v5 = 123;
  *(_QWORD *)(a1 + 32) = v3 + 16;
  *(_QWORD *)v3 = 0LL;
  v3[8] = 0;
  tson::write_buffer::push_back<char>(*(tson::write_buffer **)a1, &v5);
  return 1;
}
