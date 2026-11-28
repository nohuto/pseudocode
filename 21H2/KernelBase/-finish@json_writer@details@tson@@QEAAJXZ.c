/*
 * XREFs of ?finish@json_writer@details@tson@@QEAAJXZ @ 0x1800B1110
 * Callers:
 *     ?tson_to_json@tson@@YAJPEBDAEAVjson_write_buffer@1@@Z @ 0x1800B24B0 (-tson_to_json@tson@@YAJPEBDAEAVjson_write_buffer@1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$push_back@D@write_buffer@tson@@QEAA_NAEBD@Z @ 0x1800A49C0 (--$push_back@D@write_buffer@tson@@QEAA_NAEBD@Z.c)
 *     ?EndArray@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z @ 0x1800A6A64 (-EndArray@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@detai.c)
 *     ?EndObject@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z @ 0x1800A6AC0 (-EndObject@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@deta.c)
 *     ?finish@write_buffer@tson@@QEAAJXZ @ 0x1800B1214 (-finish@write_buffer@tson@@QEAAJXZ.c)
 *     ?top@?$stack@W4node_type@json_writer@details@tson@@@details@tson@@QEAAAEAW4node_type@json_writer@23@XZ @ 0x1800B2490 (-top@-$stack@W4node_type@json_writer@details@tson@@@details@tson@@QEAAAEAW4node_type@json_writer.c)
 */

__int64 __fastcall tson::details::json_writer::finish(tson::details::json_writer *this)
{
  _BYTE *v1; // rdi
  int v3; // edx
  __int64 v4; // rcx
  int v5; // edx
  tson::write_buffer *v6; // rsi
  int v7; // eax
  int v8; // ebx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v12; // [rsp+30h] [rbp+8h] BYREF

  v1 = (char *)this + 88;
  if ( *(_DWORD *)tson::details::stack<enum tson::details::json_writer::node_type>::top((char *)this + 88) == 1 )
  {
    rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::EndObject(
      (__int64)this,
      v3);
  }
  else if ( *(_DWORD *)tson::details::stack<enum tson::details::json_writer::node_type>::top(v4) == 3 )
  {
    rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::EndArray(
      (__int64)this,
      v5);
  }
  v6 = (tson::write_buffer *)*((_QWORD *)this + 25);
  v12 = 0;
  tson::write_buffer::push_back<char>(v6, &v12);
  v7 = tson::write_buffer::finish(v6);
  v8 = v7;
  if ( v7 >= 0 )
  {
    if ( *((_QWORD *)v6 + 259) - *((_QWORD *)v6 + 258) <= 5uLL )
    {
      v8 = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x27,
        (__int64)"onecore\\internal\\onecore\\priv_sdk\\inc\\tip\\tson_to_json.h",
        (const char *)0x8000FFFFLL);
LABEL_11:
      v9 = 120LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"onecore\\internal\\onecore\\priv_sdk\\inc\\tip\\tson_to_json.h",
        (const char *)(unsigned int)v8);
      return (unsigned int)v8;
    }
    v8 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x26,
      (__int64)"onecore\\internal\\onecore\\priv_sdk\\inc\\tip\\tson_to_json.h",
      (const char *)(unsigned int)v7);
  }
  if ( v8 < 0 )
    goto LABEL_11;
  if ( *v1 )
  {
    v8 = -2147483637;
    v9 = 121LL;
    goto LABEL_12;
  }
  return 0LL;
}
