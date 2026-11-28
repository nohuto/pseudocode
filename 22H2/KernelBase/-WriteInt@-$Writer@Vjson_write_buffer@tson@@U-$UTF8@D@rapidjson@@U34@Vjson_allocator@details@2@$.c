/*
 * XREFs of ?WriteInt@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NH@Z @ 0x1800AF59C
 * Callers:
 *     ?Int@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NH@Z @ 0x1800AA048 (-Int@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@.c)
 * Callees:
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180083570 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z @ 0x1800B1BA4 (-reserve@write_buffer@tson@@AEAA_N_K@Z.c)
 *     ?u32toa@internal@rapidjson@@YAPEADIPEAD@Z @ 0x1800B20FC (-u32toa@internal@rapidjson@@YAPEADIPEAD@Z.c)
 */

char __fastcall rapidjson::Writer<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::WriteInt(
        tson::write_buffer **a1,
        int a2,
        char *a3)
{
  unsigned int *v4; // rdx
  char *v6; // rsi
  unsigned __int64 v7; // rbx
  wil::details::in1diag3 *v8; // rcx
  char *v9; // r9
  char v10; // cl
  tson::write_buffer *v11; // r8
  char v13; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v14; // [rsp+21h] [rbp-37h] BYREF

  v4 = (unsigned int *)&v13;
  if ( a2 < 0 )
  {
    v13 = 45;
    a2 = -a2;
    v4 = &v14;
  }
  v6 = rapidjson::internal::u32toa((rapidjson::internal *)(unsigned int)a2, (unsigned int)v4, a3);
  v7 = v6 - &v13;
  if ( *((_QWORD *)*a1 + 260) - *((_QWORD *)*a1 + 259) < (unsigned __int64)(v6 - &v13)
    && !tson::write_buffer::reserve(*a1, v7) )
  {
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v8);
  }
  v9 = &v13;
  if ( &v13 > v6 )
    v7 = 0LL;
  if ( v7 )
  {
    do
    {
      v10 = *v9++;
      v11 = *a1;
      **((_BYTE **)*a1 + 259) = v10;
      ++*((_QWORD *)v11 + 259);
    }
    while ( v9 - &v13 != v7 );
  }
  return 1;
}
