/*
 * XREFs of ?deserialize_data@?$shared_data@$00$0A@$0A@@details@tip@@AEAAXAEBUTestInfo@@@Z @ 0x140044118
 * Callers:
 *     ??$begin_update_helper@$00@?$shared_data@$00$0A@$0A@@details@tip@@AEAA_NXZ @ 0x14003E810 (--$begin_update_helper@$00@-$shared_data@$00$0A@$0A@@details@tip@@AEAA_NXZ.c)
 *     ?complete_helper@?$shared_data@$00$0A@$0A@@details@tip@@AEAAXW4TestQueryOptions@@@Z @ 0x140043F90 (-complete_helper@-$shared_data@$00$0A@$0A@@details@tip@@AEAAXW4TestQueryOptions@@@Z.c)
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip@@AEAAXXZ @ 0x140044304 (-end_update@-$shared_data@$00$0A@$0A@@details@tip@@AEAAXXZ.c)
 *     ?open_without_lock@?$shared_data@$00$0A@$0A@@details@tip@@IEAAXPEAU_GUID@@@Z @ 0x14004536C (-open_without_lock@-$shared_data@$00$0A@$0A@@details@tip@@IEAAXPEAU_GUID@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140038C00 (__security_check_cookie.c)
 *     ??$?RV?$nvp@AEAUansistring_skip_tag@tson@@@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAUansistring_skip_tag@tson@@@1@@Z @ 0x14003E2A4 (--$-RV-$nvp@AEAUansistring_skip_tag@tson@@@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@AEA.c)
 *     ??$?RV?$nvp@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@1@@Z @ 0x14003E328 (--$-RV-$nvp@AEAV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFr.c)
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip@@@tson@@V?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip@@@2@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip@@@tip@@@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip@@@tip@@@1@@Z @ 0x14003EF38 (--$process@V-$nvp@AEAV-$vector_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAD.c)
 *     ??0input_archive@tson@@QEAA@AEAVread_buffer@1@E@Z @ 0x14003FA78 (--0input_archive@tson@@QEAA@AEAVread_buffer@1@E@Z.c)
 *     ??0read_buffer@tson@@QEAA@PEBD@Z @ 0x14003FBB8 (--0read_buffer@tson@@QEAA@PEBD@Z.c)
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x140044038 (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     _guard_dispatch_icall_nop @ 0x140048DC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall tip::details::shared_data<1,0,0>::deserialize_data(__int64 *a1, __int64 a2)
{
  bool v4; // zf
  _BYTE *v5; // rcx
  char v6; // al
  __int64 v7; // rcx
  char v8; // [rsp+30h] [rbp-D0h] BYREF
  const char *v9; // [rsp+38h] [rbp-C8h] BYREF
  char v10; // [rsp+40h] [rbp-C0h]
  char *v11; // [rsp+48h] [rbp-B8h]
  const char *v12; // [rsp+50h] [rbp-B0h] BYREF
  char v13; // [rsp+58h] [rbp-A8h]
  __int64 *v14; // [rsp+60h] [rbp-A0h]
  const char *v15; // [rsp+68h] [rbp-98h] BYREF
  char v16; // [rsp+70h] [rbp-90h]
  __int64 *v17; // [rsp+78h] [rbp-88h]
  _BYTE v18[32]; // [rsp+80h] [rbp-80h] BYREF
  tson::read_buffer *v19; // [rsp+A0h] [rbp-60h] BYREF
  int v20; // [rsp+A8h] [rbp-58h]
  char v21; // [rsp+C0h] [rbp-40h]

  if ( (*(_DWORD *)(a2 + 20) & 0x1000) == 0 )
    goto LABEL_21;
  tson::read_buffer::read_buffer((tson::read_buffer *)v18, *(const char **)(a2 + 24));
  tson::input_archive::input_archive((tson::input_archive *)&v19, (struct tson::read_buffer *)v18, *((_BYTE *)a1 + 33));
  if ( (*((_DWORD *)a1 + 5) & 0x40000) != 0 )
  {
    v4 = a1[3] == 0;
    v9 = "name";
    v10 = 4;
    if ( v4 )
    {
      v11 = (char *)(a1 + 1);
      tson::input_archive::operator()<tson::nvp<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>> &>>(
        (__int64)&v19,
        (__int64)&v9);
      if ( a1[1] )
        a1[3] = a1[1];
    }
    else
    {
      v11 = &v8;
      tson::input_archive::operator()<tson::nvp<tson::ansistring_skip_tag &>>((tson::input_archive *)&v19, (__int64)&v9);
    }
  }
  v10 = 5;
  v9 = "flags";
  v13 = 6;
  v11 = (char *)(a1 + 15);
  v16 = 3;
  v12 = "errors";
  v14 = a1 + 9;
  v15 = "log";
  v17 = a1 + 12;
  tson::input_archive::process<tson::nvp<tip::vector_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>> &>,tson::nvp<tip::vector_nothrow<wil::StoredFailureInfo> &>,tson::nvp<tip::vector_nothrow<tip::test_flag> &>>(
    (tson *)&v19,
    (__int64)&v15,
    (__int64 *)&v12,
    (__int64 *)&v9);
  v5 = (_BYTE *)*((_QWORD *)v19 + 1);
  v6 = (unsigned __int64)v5 >= *((_QWORD *)v19 + 2) ? 0 : *v5;
  if ( v6 == 8 )
  {
    tson::input_archive::consume_expected_marker(&v19);
  }
  else
  {
    v7 = *a1;
    if ( tip::details::g_test_interface_exception_guard )
    {
      if ( !(unsigned __int8)tip::details::g_test_interface_exception_guard(v7, 0LL, 0LL, &v19, 0LL)
        && !*((_BYTE *)a1 + 160) )
      {
        a1[21] = 0LL;
        *((_WORD *)a1 + 81) = 16397;
        *((_BYTE *)a1 + 160) = 3;
      }
    }
    else
    {
      (*(void (__fastcall **)(__int64, tson::read_buffer **))(*(_QWORD *)v7 + 16LL))(v7, &v19);
    }
  }
  if ( v20 < 0 || *((_BYTE *)v19 + 24) || v21 )
LABEL_21:
    *((_DWORD *)a1 + 16) |= 0x80000u;
  else
    *((_DWORD *)a1 + 46) = *(_DWORD *)(a2 + 16);
}
