/*
 * XREFs of ?WriteInt64@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_N_J@Z @ 0x1800AF94C
 * Callers:
 *     ??$parse_type@_J@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x1800A4858 (--$parse_type@_J@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 * Callees:
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180083580 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z @ 0x1800B2070 (-reserve@write_buffer@tson@@AEAA_N_K@Z.c)
 *     ?u64toa@internal@rapidjson@@YAPEAD_KPEAD@Z @ 0x1800B27E0 (-u64toa@internal@rapidjson@@YAPEAD_KPEAD@Z.c)
 */

char __fastcall rapidjson::Writer<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::WriteInt64(
        tson::write_buffer **a1,
        __int64 a2,
        char *a3)
{
  unsigned __int64 *v4; // rdx
  char *v6; // rsi
  unsigned __int64 v7; // rbx
  wil::details::in1diag3 *v8; // rcx
  char *v9; // r9
  char v10; // cl
  tson::write_buffer *v11; // r8
  char v13; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v14; // [rsp+21h] [rbp-37h] BYREF

  v4 = (unsigned __int64 *)&v13;
  if ( a2 < 0 )
  {
    v13 = 45;
    a2 = -a2;
    v4 = &v14;
  }
  v6 = rapidjson::internal::u64toa((rapidjson::internal *)a2, (unsigned __int64)v4, a3);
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
