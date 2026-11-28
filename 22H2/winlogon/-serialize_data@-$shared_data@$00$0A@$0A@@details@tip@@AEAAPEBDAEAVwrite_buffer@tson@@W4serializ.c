/*
 * XREFs of ?serialize_data@?$shared_data@$00$0A@$0A@@details@tip@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x140045AFC
 * Callers:
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip@@AEAAXXZ @ 0x1400439A4 (-end_update@-$shared_data@$00$0A@$0A@@details@tip@@AEAAXXZ.c)
 *     ?evaluate_and_report@?$shared_data@$00$0A@$0A@@details@tip@@AEAAX_J@Z @ 0x140043E04 (-evaluate_and_report@-$shared_data@$00$0A@$0A@@details@tip@@AEAAX_J@Z.c)
 *     ?start@?$shared_data@$00$0A@$0A@@details@tip@@AEAA?AU_GUID@@XZ @ 0x140045D30 (-start@-$shared_data@$00$0A@$0A@@details@tip@@AEAA-AU_GUID@@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x140038A60 (__security_check_cookie.c)
 *     ??$?RV?$nvp@AEAE@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAE@1@@Z @ 0x14003D318 (--$-RV-$nvp@AEAE@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@AEAE@1@@Z.c)
 *     ??$?RV?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip@@@tson@@V?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip@@@1@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip@@@tip@@@1@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip@@@tip@@@1@@Z @ 0x14003D65C (--$-RV-$nvp@AEAV-$vector_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPE.c)
 *     ??$?RV?$nvp@Uansistring_tag@tson@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@Uansistring_tag@tson@@@1@@Z @ 0x14003D7A4 (--$-RV-$nvp@Uansistring_tag@tson@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@Uansistrin.c)
 *     ??0output_archive@tson@@QEAA@AEAVwrite_buffer@1@E@Z @ 0x14003EE90 (--0output_archive@tson@@QEAA@AEAVwrite_buffer@1@E@Z.c)
 *     ?finish@write_buffer@tson@@QEAAJXZ @ 0x140044228 (-finish@write_buffer@tson@@QEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x140047660 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall tip::details::shared_data<1,0,0>::serialize_data(
        __int64 *a1,
        struct tson::write_buffer *a2,
        unsigned int a3)
{
  _BYTE *v6; // rdi
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v11; // eax
  int v12; // ecx
  __int128 v14; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE *v15; // [rsp+40h] [rbp-C0h]
  const char *v16; // [rsp+48h] [rbp-B8h] BYREF
  char v17; // [rsp+50h] [rbp-B0h]
  __int128 v18; // [rsp+58h] [rbp-A8h]
  _BYTE *v19; // [rsp+68h] [rbp-98h]
  const char *v20; // [rsp+70h] [rbp-90h]
  char v21; // [rsp+78h] [rbp-88h]
  __int64 *v22; // [rsp+80h] [rbp-80h]
  _BYTE v23[136]; // [rsp+90h] [rbp-70h] BYREF
  int v24; // [rsp+118h] [rbp+18h]
  tson::write_buffer *v25; // [rsp+120h] [rbp+20h]

  if ( a3 )
  {
    v6 = (char *)a1 + 33;
    tson::output_archive::output_archive((tson::output_archive *)v23, a2, *((_BYTE *)a1 + 33));
    if ( (a3 & 4) != 0 && *v6 )
    {
      BYTE8(v14) = 7;
      *(_QWORD *)&v14 = "version";
      v15 = v6;
      tson::output_archive::operator()<tson::nvp<unsigned char &>>((__int64)v23, (__int64 *)&v14, v7);
    }
    if ( (a3 & 1) != 0 )
    {
      if ( (*((_DWORD *)a1 + 5) & 0x40000) != 0 )
      {
        v8 = a1[1];
        if ( !v8 )
          v8 = a1[3];
        *(_QWORD *)&v14 = v8;
        if ( v8 )
        {
          v9 = -1LL;
          do
            ++v9;
          while ( *(_BYTE *)(v8 + v9) );
          *((_QWORD *)&v14 + 1) = v9;
        }
        else
        {
          v14 = 0uLL;
        }
        LOBYTE(v15) = 0;
        v16 = "name";
        v18 = v14;
        v17 = 4;
        v19 = v15;
        tson::output_archive::operator()<tson::nvp<tson::ansistring_tag>>(
          (tson::output_archive *)v23,
          (__int64)&v16,
          v7);
      }
      BYTE8(v14) = 5;
      *(_QWORD *)&v14 = "flags";
      v21 = 6;
      v15 = a1 + 15;
      v17 = 3;
      v20 = "errors";
      v22 = a1 + 9;
      v16 = "log";
      *(_QWORD *)&v18 = a1 + 12;
      tson::output_archive::operator()<tson::nvp<tip::vector_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>> &>,tson::nvp<tip::vector_nothrow<wil::StoredFailureInfo> &>,tson::nvp<tip::vector_nothrow<tip::test_flag> &>>(
        (tson::output_archive *)v23,
        (__int64)&v16);
    }
    v10 = *a1;
    if ( tip::details::g_test_interface_exception_guard )
    {
      if ( !(unsigned __int8)tip::details::g_test_interface_exception_guard(v10, v23, a3, 0LL, 0LL) )
      {
        a1[21] = 0LL;
        *((_WORD *)a1 + 81) = 16396;
        *((_BYTE *)a1 + 160) = 3;
      }
    }
    else
    {
      (*(void (__fastcall **)(__int64, _BYTE *, _QWORD))(*(_QWORD *)v10 + 8LL))(v10, v23, a3);
    }
    if ( v24 >= 0 && !v23[24] )
    {
      v11 = tson::write_buffer::finish(v25);
      v12 = 0;
      if ( v11 < 0 )
        v12 = v11;
      if ( v12 >= 0 )
        return *((_QWORD *)a2 + 258);
    }
    *((_DWORD *)a1 + 16) |= 0x100000u;
  }
  return 0LL;
}
