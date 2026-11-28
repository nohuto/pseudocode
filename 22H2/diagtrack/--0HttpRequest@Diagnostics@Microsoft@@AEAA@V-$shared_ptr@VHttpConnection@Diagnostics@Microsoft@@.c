/*
 * XREFs of ??0HttpRequest@Diagnostics@Microsoft@@AEAA@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@_NVHttpMethod@12@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@4@PEAUISequentialStream@@2AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@4@V?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@4@P6A_NPEBU_CERT_CONTEXT@@@Z@Z @ 0x180252624
 * Callers:
 *     ?CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@_NVHttpMethod@23@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@7@PEAUISequentialStream@@2Vcancellation_token@5@AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@7@V?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@7@P6A_NPEBU_CERT_CONTEXT@@@Z@Z @ 0x180252E0C (-CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA-AV-$task@V-$shared_ptr@UHttpResponse@D.c)
 * Callees:
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180023F0C (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180028BF0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D440 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800535C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CD08 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?resize@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAX_K@Z @ 0x1800779D8 (-resize@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAAX_K@Z.c)
 *     ?ImpersonateUser@HttpSession@Diagnostics@Microsoft@@QEBA?AVImpersonationScope@@XZ @ 0x180099828 (-ImpersonateUser@HttpSession@Diagnostics@Microsoft@@QEBA-AVImpersonationScope@@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?WinHttpCloseHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800998A0 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-WinHttpCloseHandle@@YAH0@ZU-$integra.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180099E78 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800A4FAC (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?_Buy_raw@?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x18012AC58 (-_Buy_raw@-$vector@VStorageBufferType@Diagnostics@Microsoft@@V-$allocator@VStorageBufferType@Dia.c)
 *     ??$make_shared@U?$_Task_completion_event_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@$$V@std@@YA?AV?$shared_ptr@U?$_Task_completion_event_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@0@XZ @ 0x18012D308 (--$make_shared@U-$_Task_completion_event_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@.c)
 *     ??1ImpersonationScope@@QEAA@XZ @ 0x18013174C (--1ImpersonationScope@@QEAA@XZ.c)
 *     ??$make_shared@UHttpResponse@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@0@XZ @ 0x1801348A4 (--$make_shared@UHttpResponse@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@UHttpResponse@Dia.c)
 *     ??1?$_Tidy_guard@V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@std@@QEAA@XZ @ 0x180146A48 (--1-$_Tidy_guard@V-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@@std@@QEAA@XZ.c)
 *     memmove_0 @ 0x1802B24A3 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall Microsoft::Diagnostics::HttpRequest::HttpRequest(
        __int64 a1,
        _QWORD *a2,
        __m128i *a3,
        char a4,
        unsigned __int8 a5,
        __m128i *a6,
        __int64 a7,
        __int64 a8,
        char a9,
        _QWORD *a10,
        _QWORD *a11,
        __int64 a12)
{
  __int64 v15; // rax
  const WCHAR *v16; // r15
  int v17; // ebx
  void **v18; // r13
  __int64 v19; // rdx
  char *v20; // rsi
  size_t v21; // rdi
  void *v22; // r13
  HINTERNET *v23; // rdi
  _QWORD *v24; // rcx
  __int64 v25; // rax
  const char *v26; // r9
  const WCHAR *v27; // rdx
  void *v28; // rax
  const char *v29; // r9
  const char *v30; // r9
  DWORD *v31; // rbx
  const char *v32; // r9
  const char *v33; // r9
  __int64 *v34; // rax
  std::_Ref_count_base *v35; // rcx
  std::_Ref_count_base *v36; // rcx
  __int64 v38; // [rsp+40h] [rbp-28h] BYREF
  void *v39; // [rsp+48h] [rbp-20h] BYREF
  __int64 v40; // [rsp+50h] [rbp-18h] BYREF
  std::_Ref_count_base *v41; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]
  int v43; // [rsp+C0h] [rbp+58h] BYREF
  int v44; // [rsp+C4h] [rbp+5Ch]
  int Buffer; // [rsp+C8h] [rbp+60h] BYREF

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  v15 = a2[1];
  if ( v15 )
    _InterlockedIncrement((volatile signed __int32 *)(v15 + 8));
  *(_QWORD *)a1 = *a2;
  *(_QWORD *)(a1 + 8) = a2[1];
  v16 = (const WCHAR *)(a1 + 16);
  std::wstring::wstring((_QWORD *)(a1 + 16), a3);
  *(_BYTE *)(a1 + 48) = a4;
  v17 = a5;
  *(_BYTE *)(a1 + 49) = a5;
  v18 = (void **)(a1 + 56);
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  v19 = *(_QWORD *)(a7 + 8);
  if ( *(_QWORD *)a7 != v19 )
  {
    std::vector<Microsoft::Diagnostics::StorageBufferType>::_Buy_raw((_QWORD *)(a1 + 56), v19 - *(_QWORD *)a7);
    v20 = (char *)*v18;
    v21 = *(_QWORD *)(a7 + 8) - *(_QWORD *)a7;
    memmove_0(*v18, *(const void **)a7, v21);
    *(_QWORD *)(a1 + 64) = &v20[v21];
    v38 = 0LL;
    std::_Tidy_guard<std::vector<enum gsl::byte>>::~_Tidy_guard<std::vector<enum gsl::byte>>(&v38);
  }
  std::wstring::wstring((_QWORD *)(a1 + 80), a6);
  v22 = a11;
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    (_QWORD *)(a1 + 112),
    a11);
  *(_QWORD *)(a1 + 128) = a8;
  v23 = (HINTERNET *)(a1 + 136);
  *(_QWORD *)(a1 + 136) = 0LL;
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(a1 + 144));
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_BYTE *)(a1 + 256) = 0;
  *(_DWORD *)(a1 + 260) = 0;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)(a1 + 272) = 0LL;
  v24 = a10;
  v25 = a10[1];
  if ( v25 )
    _InterlockedIncrement((volatile signed __int32 *)(v25 + 8));
  *(_QWORD *)(a1 + 264) = *v24;
  *(_QWORD *)(a1 + 272) = v24[1];
  *(_BYTE *)(a1 + 280) = 0;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 304) = a12;
  a7 = a1 + 312;
  std::make_shared<Concurrency::details::_Task_completion_event_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>,>((_QWORD *)(a1 + 312));
  *(_QWORD *)(a1 + 328) = 0LL;
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_BYTE *)(a1 + 344) = 0;
  Microsoft::Diagnostics::HttpSession::ImpersonateUser(**(_QWORD **)a1, (ImpersonationScope *)&v39);
  if ( (_BYTE)v17 )
  {
    if ( v17 != 1 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x3F,
        (__int64)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
        v26);
      __debugbreak();
    }
    v27 = (const WCHAR *)L"POST";
  }
  else
  {
    v27 = L"GET";
  }
  if ( *((_QWORD *)v16 + 3) >= 8uLL )
    v16 = *(const WCHAR **)v16;
  v28 = WinHttpOpenRequest(*(HINTERNET *)(*(_QWORD *)a1 + 56LL), v27, v16, 0LL, 0LL, 0LL, 0x800000u);
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int WinHttpCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    (void **)(a1 + 136),
    v28);
  if ( !*v23 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x43,
      (__int64)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
      v29);
    __debugbreak();
  }
  if ( WinHttpSetStatusCallback(
         *v23,
         (WINHTTP_STATUS_CALLBACK)Microsoft::Diagnostics::HttpRequest::StaticWinHttpCompletionCallback,
         0x17F0C30u,
         0LL) == (WINHTTP_STATUS_CALLBACK)-1LL )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x46,
      (__int64)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
      v30);
    JUMPOUT(0x1802529D2LL);
  }
  v43 = 118;
  v44 = 3;
  v31 = (DWORD *)&v43;
  do
  {
    if ( !WinHttpSetOption(*v23, *v31, v31 + 1, 4u) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x4F,
        (__int64)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
        v32);
      __debugbreak();
    }
    v31 += 2;
  }
  while ( v31 != (DWORD *)&Buffer );
  if ( a9 )
  {
    Buffer = 1;
    if ( !WinHttpSetOption(*v23, 0x4Fu, &Buffer, 4u) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x55,
        (__int64)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
        v33);
      __debugbreak();
    }
  }
  std::vector<enum gsl::byte>::resize((__int64 *)(a1 + 232), 0x2000uLL);
  v34 = std::make_shared<Microsoft::Diagnostics::HttpResponse,>(&v40);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
    (_QWORD *)(a1 + 288),
    v34);
  if ( v41 )
    std::_Ref_count_base::_Decref(v41);
  ImpersonationScope::~ImpersonationScope(&v39);
  v35 = (std::_Ref_count_base *)a2[1];
  if ( v35 )
    std::_Ref_count_base::_Decref(v35);
  v36 = (std::_Ref_count_base *)*((_QWORD *)v22 + 1);
  if ( v36 )
    std::_Ref_count_base::_Decref(v36);
  return a1;
}
