/*
 * XREFs of ?WriteUint@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NI@Z @ 0x1800AFD78
 * Callers:
 *     ?Uint@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z @ 0x1800AF4D0 (-Uint@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2.c)
 * Callees:
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180083580 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z @ 0x1800B2070 (-reserve@write_buffer@tson@@AEAA_N_K@Z.c)
 *     ?u32toa@internal@rapidjson@@YAPEADIPEAD@Z @ 0x1800B25C8 (-u32toa@internal@rapidjson@@YAPEADIPEAD@Z.c)
 */

char __fastcall rapidjson::Writer<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::WriteUint(
        tson::write_buffer **a1,
        unsigned int a2,
        char *a3)
{
  char *v4; // rax
  char *v5; // rdi
  signed __int64 v6; // rbx
  wil::details::in1diag3 *v7; // rcx
  unsigned int *v8; // r9
  char v9; // cl
  tson::write_buffer *v10; // r8
  unsigned int v12[4]; // [rsp+20h] [rbp-38h] BYREF

  v4 = rapidjson::internal::u32toa((rapidjson::internal *)a2, (unsigned int)v12, a3);
  v5 = v4;
  v6 = v4 - (char *)v12;
  if ( *((_QWORD *)*a1 + 260) - *((_QWORD *)*a1 + 259) < (unsigned __int64)(v4 - (char *)v12)
    && !tson::write_buffer::reserve(*a1, v4 - (char *)v12) )
  {
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v7);
  }
  v8 = v12;
  if ( v12 > (unsigned int *)v5 )
    v6 = 0LL;
  if ( v6 )
  {
    do
    {
      v9 = *(_BYTE *)v8;
      v8 = (unsigned int *)((char *)v8 + 1);
      v10 = *a1;
      **((_BYTE **)*a1 + 259) = v9;
      ++*((_QWORD *)v10 + 259);
    }
    while ( (char *)v8 - (char *)v12 != v6 );
  }
  return 1;
}
