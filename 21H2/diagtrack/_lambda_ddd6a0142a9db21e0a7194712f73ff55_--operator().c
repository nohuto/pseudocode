/*
 * XREFs of _lambda_ddd6a0142a9db21e0a7194712f73ff55_::operator() @ 0x180252E7C
 * Callers:
 *     wil::ResultFromException__lambda_ddd6a0142a9db21e0a7194712f73ff55___ @ 0x180252A00 (wil--ResultFromException__lambda_ddd6a0142a9db21e0a7194712f73ff55___.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180023F3C (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180028C20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D4D0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180053660 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?get@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA?AV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@XZ @ 0x18007A83C (-get@-$task@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA-AV-$shar.c)
 *     ?GetConnection@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@5@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VNetworkCost@23@@Z @ 0x1800C8498 (-GetConnection@HttpSessionManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VHttpConnection@Dia.c)
 *     ??1ProxyOptions@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801177F8 (--1ProxyOptions@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     wil::ResultFromException__lambda_eae9ef73eb2ee8760a57c90013961019___ @ 0x180252A20 (wil--ResultFromException__lambda_eae9ef73eb2ee8760a57c90013961019___.c)
 *     ?GetSession@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@AEBVProxyOptions@23@_KPEAUHttpTimeouts@23@@Z @ 0x180253448 (-GetSession@HttpSessionManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VHttpSession@Diagnosti.c)
 *     ?CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@_NVHttpMethod@23@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@7@PEAUISequentialStream@@2Vcancellation_token@5@AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@7@V?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@7@P6A_NPEBU_CERT_CONTEXT@@@Z@Z @ 0x18025417C (-CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA-AV-$task@V-$shared_ptr@UHttpResponse@D.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall lambda_ddd6a0142a9db21e0a7194712f73ff55_::operator()(__int64 **a1)
{
  __int64 v2; // r15
  __int64 v3; // rcx
  int UserContext; // eax
  __int64 *v5; // rsi
  __int64 v6; // rdi
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 *v13; // rax
  __int64 *v14; // rax
  wil::details::in1diag3 *v15; // rcx
  _QWORD v16[2]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v17; // [rsp+98h] [rbp-70h] BYREF
  std::_Ref_count_base *v18; // [rsp+A0h] [rbp-68h]
  std::_Ref_count_base *v19[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v20; // [rsp+B8h] [rbp-50h] BYREF
  std::_Ref_count_base *v21; // [rsp+C0h] [rbp-48h]
  _QWORD v22[2]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v23; // [rsp+D8h] [rbp-30h] BYREF
  std::_Ref_count_base *v24; // [rsp+E0h] [rbp-28h]
  __m128i v25; // [rsp+E8h] [rbp-20h] BYREF
  __m128i v26; // [rsp+F8h] [rbp-10h] BYREF
  __m128i v27; // [rsp+108h] [rbp+0h] BYREF
  __m128i v28; // [rsp+118h] [rbp+10h] BYREF
  __int64 v29; // [rsp+128h] [rbp+20h] BYREF
  __int64 v30; // [rsp+138h] [rbp+30h] BYREF
  __int128 v31; // [rsp+148h] [rbp+40h]
  __int128 v32; // [rsp+158h] [rbp+50h] BYREF
  __int64 v33; // [rsp+168h] [rbp+60h] BYREF
  __int64 v34; // [rsp+178h] [rbp+70h] BYREF
  __int128 v35; // [rsp+188h] [rbp+80h]
  __int128 v36; // [rsp+198h] [rbp+90h] BYREF
  _BYTE v37[8]; // [rsp+1A8h] [rbp+A0h] BYREF
  std::_Ref_count_base *v38; // [rsp+1B0h] [rbp+A8h]
  __int64 v39; // [rsp+1B8h] [rbp+B0h] BYREF
  std::_Ref_count_base *v40; // [rsp+1C0h] [rbp+B8h]
  char *v41[4]; // [rsp+1C8h] [rbp+C0h] BYREF
  int v42; // [rsp+1E8h] [rbp+E0h]
  _QWORD v43[4]; // [rsp+1F0h] [rbp+E8h] BYREF
  _QWORD v44[4]; // [rsp+210h] [rbp+108h] BYREF
  bool v45; // [rsp+230h] [rbp+128h]
  wil::details::in1diag3 *retaddr; // [rsp+260h] [rbp+158h]

  v2 = 0LL;
  v16[0] = 0LL;
  v3 = **a1;
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    UserContext = UMgrQueryUserContext(v3, v16);
    if ( UserContext < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x83,
        (__int64)"onecore\\base\\telemetry\\http\\lib\\httpsessionmanager.cpp",
        (const char *)(unsigned int)UserContext);
      goto LABEL_27;
    }
    v2 = v16[0];
  }
  v5 = a1[1];
  v6 = *a1[6];
  v27 = *(__m128i *)a1[5];
  v26 = *(__m128i *)a1[4];
  v25 = *(__m128i *)a1[2];
  v7 = *(_DWORD *)a1[3];
  std::wstring::wstring(v41, &v25);
  v42 = v7;
  std::wstring::wstring(v43, &v26);
  std::wstring::wstring(v44, &v27);
  v45 = v41[2] != 0LL;
  Microsoft::Diagnostics::HttpSessionManager::GetSession(v5, &v23, v41, v2, v6);
  Microsoft::Diagnostics::ProxyOptions::~ProxyOptions(v41);
  v28 = *(__m128i *)a1[7];
  Microsoft::Diagnostics::HttpSessionManager::GetConnection((__int64)a1[1], &v20, &v23, &v28);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    &v29,
    a1[1] + 4);
  v8 = *a1[15];
  if ( v8 )
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
  v16[1] = v8;
  v31 = *(_OWORD *)a1[12];
  v32 = *(_OWORD *)a1[9];
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    &v30,
    &v20);
  Microsoft::Diagnostics::HttpRequest::CreateAndSendAsync(&v17, v9, &v32);
  *(_OWORD *)v19 = 0LL;
  v22[0] = v19;
  v22[1] = &v17;
  v10 = wil::ResultFromException__lambda_eae9ef73eb2ee8760a57c90013961019___((__int64)v22);
  if ( v10 != -2017128385 )
  {
    v15 = retaddr;
    if ( v10 >= 0 )
      goto LABEL_15;
LABEL_27:
    wil::details::in1diag3::Throw_Hr(
      v15,
      (void *)0xA2,
      (__int64)"onecore\\base\\telemetry\\http\\lib\\httpsessionmanager.cpp",
      (const char *)(unsigned int)v10);
    JUMPOUT(0x180253279LL);
  }
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    &v33,
    a1[1] + 4);
  v11 = *a1[15];
  if ( v11 )
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 8));
  v35 = *(_OWORD *)a1[12];
  v36 = *(_OWORD *)a1[9];
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    &v34,
    &v20);
  v13 = (__int64 *)Microsoft::Diagnostics::HttpRequest::CreateAndSendAsync(v37, v12, &v36);
  if ( &v17 != v13 )
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
      &v17,
      v13);
  if ( v38 )
    std::_Ref_count_base::_Decref(v38);
  v14 = Concurrency::task<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::get((__int64)&v17, &v39);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
    v19,
    v14);
  if ( v40 )
    std::_Ref_count_base::_Decref(v40);
LABEL_15:
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
    a1[17],
    (__int64 *)v19);
  if ( v19[1] )
    std::_Ref_count_base::_Decref(v19[1]);
  if ( v18 )
    std::_Ref_count_base::_Decref(v18);
  if ( v21 )
    std::_Ref_count_base::_Decref(v21);
  if ( v24 )
    std::_Ref_count_base::_Decref(v24);
}
