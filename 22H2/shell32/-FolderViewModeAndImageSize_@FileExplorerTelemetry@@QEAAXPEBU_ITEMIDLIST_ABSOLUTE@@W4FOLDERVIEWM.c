/*
 * XREFs of ?FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEBGH2HW4DateViewFormat@1@@Z @ 0x180039F34
 * Callers:
 *     ??$FolderViewModeAndImageSize@AEAPEAU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEAGAEAHPEAGAEAHAEBW4DateViewFormat@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAXAEAPEAU_ITEMIDLIST_ABSOLUTE@@$$QEAW4FOLDERVIEWMODE@@$$QEAI$$QEAPEAGAEAH34AEBW4DateViewFormat@0@@Z @ 0x180038DC0 (--$FolderViewModeAndImageSize@AEAPEAU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEAGAEAHPEAGAEAHAE.c)
 * Callees:
 *     ?Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ @ 0x180038854 (-Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U2@U1@U2@U?$_tlgWrapperByVal@$03@@U3@U1@U3@U1@U3@U3@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@434AEBU?$_tlgWrapperByVal@$03@@5353554@Z @ 0x180038A34 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$07@@U2@U1@U2@U-$_tlgWrapperByVal@$03@@U3@U1@U3@U1.c)
 *     ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18003AFDC (--0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEBU_ITEMIDLIST_.c)
 *     ??0PiiSafeShellitemParsingName@@QEAA@PEBG@Z @ 0x18003BAFC (--0PiiSafeShellitemParsingName@@QEAA@PEBG@Z.c)
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x18003C48C (-GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     _tlgKeywordOn @ 0x180074FC8 (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x180075370 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall FileExplorerTelemetry::FolderViewModeAndImageSize_(
        __int64 a1,
        const unsigned __int16 *a2,
        int a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        int a8,
        int a9)
{
  FileExplorerTelemetryDesktop *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  _DWORD *v15; // rbx
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // [rsp+98h] [rbp-80h] BYREF
  int v19; // [rsp+9Ch] [rbp-7Ch] BYREF
  int v20; // [rsp+A0h] [rbp-78h] BYREF
  int v21; // [rsp+A4h] [rbp-74h] BYREF
  int v22; // [rsp+A8h] [rbp-70h] BYREF
  __int64 v23; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v24; // [rsp+B8h] [rbp-60h] BYREF
  __int64 v25; // [rsp+C0h] [rbp-58h] BYREF
  __int64 v26; // [rsp+C8h] [rbp-50h] BYREF
  __int64 v27; // [rsp+D0h] [rbp-48h] BYREF
  __int64 v28; // [rsp+D8h] [rbp-40h] BYREF
  __int64 v29; // [rsp+E0h] [rbp-38h] BYREF
  __int64 v30; // [rsp+E8h] [rbp-30h] BYREF
  unsigned __int16 *v31; // [rsp+F0h] [rbp-28h] BYREF
  char v32; // [rsp+F8h] [rbp-20h]
  _QWORD v33[2]; // [rsp+108h] [rbp-10h] BYREF
  LPVOID v34; // [rsp+118h] [rbp+0h]
  _BYTE v35[32]; // [rsp+120h] [rbp+8h] BYREF
  __int64 v36; // [rsp+140h] [rbp+28h]
  LPVOID v37; // [rsp+150h] [rbp+38h]
  LPVOID v38; // [rsp+158h] [rbp+40h]
  LPVOID pv; // [rsp+160h] [rbp+48h]

  PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&v31, a2);
  v32 = 0;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &v31,
    0LL);
  if ( FileExplorerTelemetryDesktop::GetParsingName(v12, (const struct _ITEMIDLIST_ABSOLUTE *)a2, &v31) >= 0 )
  {
    PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(
      (PiiSafeShellitemParsingNameProperties *)v33,
      (const struct PiiSafeShellitemParsingName *)&v31,
      (const struct _ITEMIDLIST_ABSOLUTE *)a2);
    v14 = wil::details::static_lazy<FileExplorerLogging>::get(
            v13,
            _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
    v15 = *(_DWORD **)(v14 + 8);
    if ( *v15 > 5u && (unsigned __int8)tlgKeywordOn(*(_QWORD *)(v14 + 8), 0x400000000000LL) )
    {
      v23 = 0x1000000LL;
      v18 = a9;
      v19 = a8;
      v24 = a7;
      v20 = a6;
      v25 = a5;
      v21 = a4;
      v22 = a3;
      v26 = v36;
      v27 = (__int64)v34;
      v28 = v33[1];
      v29 = v33[0];
      v30 = (__int64)PiiSafeShellitemParsingName::Get((PiiSafeShellitemParsingName *)&v31);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        (int)v15,
        (int)&dword_18063A27D,
        v16,
        v17,
        (const WCHAR **)&v30,
        (__int64)&v29,
        (__int64)&v28,
        (const WCHAR **)&v27,
        (__int64)&v26,
        (__int64)&v22,
        (__int64)&v21,
        (const WCHAR **)&v25,
        (__int64)&v20,
        (const WCHAR **)&v24,
        (__int64)&v19,
        (__int64)&v18,
        (__int64)&v23);
    }
    if ( pv )
      CoTaskMemFree(pv);
    if ( v38 )
      CoTaskMemFree(v38);
    if ( v37 )
      CoTaskMemFree(v37);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v35);
    if ( v34 )
      CoTaskMemFree(v34);
  }
  if ( v31 )
    CoTaskMemFree(v31);
}
