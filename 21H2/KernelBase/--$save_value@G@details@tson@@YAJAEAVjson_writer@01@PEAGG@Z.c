/*
 * XREFs of ??$save_value@G@details@tson@@YAJAEAVjson_writer@01@PEAGG@Z @ 0x1800A4B7C
 * Callers:
 *     ??$parse_string@G@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x1800A43C0 (--$parse_string@G@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WideCharToMultiByte @ 0x18004BD30 (WideCharToMultiByte.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     ??$make_unique_ansistring_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@0@PEBD_K@Z @ 0x1800A4224 (--$make_unique_ansistring_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXP.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800A5BF0 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?String@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NPEBDI_N@Z @ 0x1800ADC68 (-String@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details.c)
 *     CoTaskMemFree @ 0x1800B3780 (CoTaskMemFree.c)
 */

__int64 __fastcall tson::details::save_value<unsigned short>(__int64 a1, const WCHAR *a2, unsigned __int16 a3)
{
  int v5; // r14d
  int v6; // eax
  const char *v7; // r9
  int cbMultiByte; // esi
  unsigned int v9; // edi
  void *v10; // rbx
  CHAR *lpMultiByteStr; // rdi
  _QWORD *v12; // rax
  __int64 v13; // rdx
  int v14; // eax
  LPVOID v16; // [rsp+40h] [rbp-248h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-240h] BYREF
  CHAR MultiByteStr; // [rsp+50h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  v5 = a3;
  v6 = WideCharToMultiByte(0xFDE9u, 0, a2, a3, 0LL, 0, 0LL, 0LL);
  cbMultiByte = v6;
  if ( v6 <= 0 )
  {
    v9 = -2147483637;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE4,
      (__int64)"onecore\\internal\\onecore\\priv_sdk\\inc\\tip\\tson_to_json.h",
      (const char *)0x8000000BLL);
    return v9;
  }
  v10 = 0LL;
  lpMultiByteStr = &MultiByteStr;
  v16 = 0LL;
  if ( (unsigned __int64)v6 > 0x200 )
  {
    v12 = wil::make_unique_ansistring_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
            &pv,
            0LL,
            v6 + 1,
            v7);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
      &v16,
      v12);
    if ( pv )
      CoTaskMemFree(pv);
    v10 = v16;
    lpMultiByteStr = (CHAR *)v16;
    if ( !v16 )
    {
      v9 = -2147024882;
      v13 = 236LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"onecore\\internal\\onecore\\priv_sdk\\inc\\tip\\tson_to_json.h",
        (const char *)v9);
      goto LABEL_12;
    }
  }
  v14 = WideCharToMultiByte(0xFDE9u, 0, a2, v5, lpMultiByteStr, cbMultiByte, 0LL, 0LL);
  if ( v14 <= 0 )
  {
    v9 = -2147483637;
    v13 = 239LL;
    goto LABEL_10;
  }
  rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::String(
    a1,
    lpMultiByteStr,
    (unsigned int)v14);
  v9 = 0;
LABEL_12:
  if ( v10 )
    CoTaskMemFree(v10);
  return v9;
}
