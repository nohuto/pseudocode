/*
 * XREFs of ?serialize_data@?$shared_data@$0A@$0A@$00@details@tip@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x1801458A8
 * Callers:
 *     ?end_update@?$shared_data@$0A@$0A@$00@details@tip@@AEAAXXZ @ 0x180143F48 (-end_update@-$shared_data@$0A@$0A@$00@details@tip@@AEAAXXZ.c)
 *     ?evaluate_and_report@?$shared_data@$0A@$0A@$00@details@tip@@AEAAX_J@Z @ 0x1801440F4 (-evaluate_and_report@-$shared_data@$0A@$0A@$00@details@tip@@AEAAX_J@Z.c)
 *     ?start@?$shared_data@$0A@$0A@$00@details@tip@@AEAA?AU_GUID@@XZ @ 0x180145AA8 (-start@-$shared_data@$0A@$0A@$00@details@tip@@AEAA-AU_GUID@@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??$?RV?$nvp@AEAE@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAE@1@@Z @ 0x18013974C (--$-RV-$nvp@AEAE@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@AEAE@1@@Z.c)
 *     ??$?RV?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip@@@tson@@V?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip@@@1@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip@@@tip@@@1@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip@@@tip@@@1@@Z @ 0x180139A10 (--$-RV-$nvp@AEAV-$vector_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPE.c)
 *     ??$?RV?$nvp@Uansistring_tag@tson@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@Uansistring_tag@tson@@@1@@Z @ 0x180139C88 (--$-RV-$nvp@Uansistring_tag@tson@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@Uansistrin.c)
 *     ??0output_archive@tson@@QEAA@AEAVwrite_buffer@1@E@Z @ 0x18013C5E8 (--0output_archive@tson@@QEAA@AEAVwrite_buffer@1@E@Z.c)
 *     ?finish@write_buffer@tson@@QEAAJXZ @ 0x1801444B0 (-finish@write_buffer@tson@@QEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall tip::details::shared_data<0,0,1>::serialize_data(
        _QWORD *a1,
        struct tson::write_buffer *a2,
        unsigned int a3)
{
  _BYTE *v6; // rdi
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rcx
  int v10; // eax
  int v11; // ecx
  __int128 v13; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD *v14; // [rsp+30h] [rbp-D0h]
  const char *v15; // [rsp+38h] [rbp-C8h] BYREF
  char v16; // [rsp+40h] [rbp-C0h]
  __int128 v17; // [rsp+48h] [rbp-B8h]
  _QWORD *v18; // [rsp+58h] [rbp-A8h]
  const char *v19; // [rsp+60h] [rbp-A0h]
  char v20; // [rsp+68h] [rbp-98h]
  _QWORD *v21; // [rsp+70h] [rbp-90h]
  _BYTE v22[136]; // [rsp+80h] [rbp-80h] BYREF
  int v23; // [rsp+108h] [rbp+8h]
  tson::write_buffer *v24; // [rsp+110h] [rbp+10h]

  if ( a3 )
  {
    v6 = (char *)a1 + 33;
    tson::output_archive::output_archive((tson::output_archive *)v22, a2, *((_BYTE *)a1 + 33));
    if ( (a3 & 4) != 0 && *v6 )
    {
      *(_QWORD *)&v13 = "version";
      BYTE8(v13) = 7;
      v14 = v6;
      tson::output_archive::operator()<tson::nvp<unsigned char &>>((__int64)v22, (__int64 *)&v13, v7);
    }
    if ( (a3 & 1) != 0 )
    {
      if ( (*((_DWORD *)a1 + 5) & 0x40000) != 0 )
      {
        v8 = a1[1];
        if ( !v8 )
          v8 = a1[3];
        *(_QWORD *)&v13 = v8;
        if ( v8 )
        {
          v9 = -1LL;
          do
            ++v9;
          while ( *(_BYTE *)(v8 + v9) );
          *((_QWORD *)&v13 + 1) = v9;
        }
        else
        {
          v13 = 0uLL;
        }
        LOBYTE(v14) = 0;
        v15 = "name";
        v16 = 4;
        v17 = v13;
        v18 = v14;
        tson::output_archive::operator()<tson::nvp<tson::ansistring_tag>>(
          (tson::output_archive *)v22,
          (__int64)&v15,
          v7);
      }
      *(_QWORD *)&v13 = "flags";
      BYTE8(v13) = 5;
      v14 = a1 + 15;
      v19 = "errors";
      v20 = 6;
      v21 = a1 + 9;
      v15 = "log";
      v16 = 3;
      *(_QWORD *)&v17 = a1 + 12;
      tson::output_archive::operator()<tson::nvp<tip::vector_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>> &>,tson::nvp<tip::vector_nothrow<wil::StoredFailureInfo> &>,tson::nvp<tip::vector_nothrow<tip::test_flag> &>>(
        (tson::output_archive *)v22,
        (__int64)&v15);
    }
    (*(void (__fastcall **)(_QWORD, _BYTE *, _QWORD))(*(_QWORD *)*a1 + 8LL))(*a1, v22, a3);
    if ( v23 >= 0 && !v22[24] )
    {
      v10 = tson::write_buffer::finish(v24);
      v11 = 0;
      if ( v10 < 0 )
        v11 = v10;
      if ( v11 >= 0 )
        return *((_QWORD *)a2 + 258);
    }
    *((_DWORD *)a1 + 16) |= 0x100000u;
  }
  return 0LL;
}
