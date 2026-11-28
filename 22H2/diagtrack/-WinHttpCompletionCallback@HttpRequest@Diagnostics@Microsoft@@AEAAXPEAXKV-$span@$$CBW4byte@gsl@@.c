/*
 * XREFs of ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18011F818
 * Callers:
 *     ?StaticWinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@CAXPEAX_KK0K@Z @ 0x18011F7A0 (-StaticWinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@CAXPEAX_KK0K@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18005BEA0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18005C358 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005C610 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18005E2B0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071C1C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18007B9E8 (-OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ?OnSendRequestComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x180098EEC (-OnSendRequestComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnHeadersAvailable@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800995B4 (-OnHeadersAvailable@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnWriteComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXK@Z @ 0x180099B60 (-OnWriteComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXK@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x1800A41B4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F3280 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD4C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z @ 0x18011C65C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z.c)
 *     ??$bytes_to_value@K@gslp@@YAAEBKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18013676C (--$bytes_to_value@K@gslp@@YAAEBKV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ?terminate@details@gsl@@YAXXZ @ 0x180146FC4 (-terminate@details@gsl@@YAXXZ.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180147348 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ?OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x180253410 (-OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23@@Z @ 0x18025351C (-OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23.c)
 *     ?ResultFromKnownError@@YAJK@Z @ 0x1802535EC (-ResultFromKnownError@@YAJK@Z.c)
 *     ?SendStatusCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180253754 (-SendStatusCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXKV-$basic_string_view@_WU-$char_trai.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall Microsoft::Diagnostics::HttpRequest::WinHttpCompletionCallback(
        Microsoft::Diagnostics::HttpRequest *this,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  unsigned int *v6; // rdi
  unsigned __int64 *v7; // rax
  __int64 v8; // r8
  unsigned __int64 *v9; // rax
  unsigned __int64 *v10; // rax
  unsigned __int64 *v11; // rax
  unsigned __int64 *v12; // rax
  __int64 v13; // r8
  unsigned __int64 *v14; // rax
  unsigned __int64 *v15; // rax
  unsigned __int64 *v16; // rax
  unsigned __int64 *v17; // rax
  unsigned __int64 *v18; // rax
  unsigned __int64 *v19; // rax
  unsigned __int64 *v20; // rax
  __int64 v21; // r8
  const char *v22; // r9
  __int128 *v23; // rcx
  char **v24; // rax
  __int64 v25; // rdx
  gsl::details *v26; // rcx
  _WORD *v27; // rax
  unsigned __int64 *v28; // rax
  unsigned __int64 *v29; // rax
  unsigned int v30; // ebx
  __int64 v31; // r8
  unsigned __int64 *v32; // rax
  char **v33; // rax
  unsigned int *v34; // rax
  __int64 v35; // rdx
  unsigned __int64 *v36; // rax
  unsigned __int64 *v37; // rax
  __int64 v38; // r8
  const char *v39; // r9
  __int128 *v40; // rcx
  char **v41; // rax
  unsigned int v42; // eax
  const char *v43; // r9
  const char *v44; // r9
  unsigned int v45[4]; // [rsp+20h] [rbp-148h] BYREF
  Microsoft::Diagnostics::HttpRequest *v46; // [rsp+30h] [rbp-138h]
  unsigned int *v47; // [rsp+38h] [rbp-130h]
  char v48; // [rsp+40h] [rbp-128h]
  _BYTE v49[16]; // [rsp+48h] [rbp-120h] BYREF
  __int128 v50; // [rsp+58h] [rbp-110h] BYREF
  __m128i v51; // [rsp+68h] [rbp-100h]
  char *v52[6]; // [rsp+78h] [rbp-F0h] BYREF
  char *v53[6]; // [rsp+A8h] [rbp-C0h] BYREF
  char *v54[6]; // [rsp+D8h] [rbp-90h] BYREF
  __int128 Src; // [rsp+108h] [rbp-60h] BYREF
  __m128i si128; // [rsp+118h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  v6 = (unsigned int *)this;
  v46 = this;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v49,
    (Microsoft::Diagnostics::HttpRequest *)((char *)this + 144));
  ++v6[65];
  v47 = v6;
  v48 = 1;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  v7 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L" - ACC[");
  v9 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v7, v6[65], v8);
  v10 = Microsoft::Diagnostics::WideStringStream::operator<<(v9, L"] RH[");
  v11 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v10);
  v12 = Microsoft::Diagnostics::WideStringStream::operator<<(v11, L"] SC[");
  v14 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v12, a3, v13);
  v15 = Microsoft::Diagnostics::WideStringStream::operator<<(v14, L"] PS[");
  v16 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v15, *(_QWORD *)(a4 + 8));
  v17 = Microsoft::Diagnostics::WideStringStream::operator<<(v16, L"] CBS[");
  v18 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v17);
  Microsoft::Diagnostics::WideStringStream::operator<<(v18, L"]");
  v50 = Src;
  v51 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v54);
  v19 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v54, (__int64)v6);
  v20 = Microsoft::Diagnostics::WideStringStream::operator<<(v19, L" CB_S");
  v23 = &v50;
  if ( v51.m128i_i64[1] >= 8uLL )
    v23 = (__int128 *)v50;
  *(_QWORD *)v45 = v23;
  *(_QWORD *)&v45[2] = v51.m128i_i64[0];
  Microsoft::Diagnostics::WideStringStream::AppendString(v20, (__m128i *)v45, v21, v22);
  v24 = v54;
  if ( v54[3] >= (char *)8 )
    v24 = (char **)v54[0];
  *(_QWORD *)v45 = v24;
  *(char **)&v45[2] = v54[2];
  Microsoft::Diagnostics::HttpRequest::SendStatusCallback(v6, 0LL, v45);
  try
  {
    switch ( a3 )
    {
      case 0x10u:
        Microsoft::Diagnostics::HttpRequest::OnSendingRequest((Microsoft::Diagnostics::HttpRequest *)v6);
        goto LABEL_39;
      case 0x800u:
        LOBYTE(v25) = 0;
        Microsoft::Diagnostics::HttpRequest::OnTerminalStateReached(v6, v25);
        goto LABEL_39;
      case 0x10000u:
        *(_OWORD *)v45 = *(_OWORD *)a4;
        v35 = *(unsigned int *)gslp::bytes_to_value<unsigned long>(v45);
        if ( (_DWORD)v35 != 1 )
        {
          *(_QWORD *)v45 = L"WinHttpSecureFailureDetails";
          *(_QWORD *)&v45[2] = 27LL;
          Microsoft::Diagnostics::HttpRequest::SendStatusCallback(v6, v35, v45);
          goto LABEL_39;
        }
        break;
      default:
        switch ( a3 )
        {
          case 0x20000u:
            Microsoft::Diagnostics::HttpRequest::OnHeadersAvailable((HINTERNET *)v6);
            goto LABEL_39;
          case 0x80000u:
            *(_OWORD *)v45 = *(_OWORD *)a4;
            Microsoft::Diagnostics::HttpRequest::OnReadComplete((__int64)v6, (__int64 *)v45);
            goto LABEL_39;
          case 0x100000u:
            *(_OWORD *)v45 = *(_OWORD *)a4;
            v34 = (unsigned int *)gslp::bytes_to_value<unsigned long>(v45);
            Microsoft::Diagnostics::HttpRequest::OnWriteComplete((Microsoft::Diagnostics::HttpRequest *)v6, *v34);
            goto LABEL_39;
        }
        if ( a3 != 0x200000 )
        {
          if ( a3 == 0x400000 )
            Microsoft::Diagnostics::HttpRequest::OnSendRequestComplete((Microsoft::Diagnostics::HttpRequest *)v6);
          goto LABEL_39;
        }
        *(_OWORD *)v45 = *(_OWORD *)a4;
        if ( *(_QWORD *)v45 == 16LL )
        {
          *(_OWORD *)v45 = **(_OWORD **)&v45[2];
          Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v52);
          v27 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v52);
          v28 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v27, *(__int64 *)v45);
          v29 = Microsoft::Diagnostics::WideStringStream::operator<<(v28, L"] Err[");
          v30 = v45[2];
          v32 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v29, v45[2], v31);
          Microsoft::Diagnostics::WideStringStream::operator<<(v32, L"]");
          v33 = v52;
          if ( v52[3] >= (char *)8 )
            v33 = (char **)v52[0];
          *(_QWORD *)v45 = v33;
          *(char **)&v45[2] = v52[2];
          Microsoft::Diagnostics::HttpRequest::SendStatusCallback(v6, v30, v45);
          if ( v30 == 12017 )
          {
            std::wstring::_Tidy_deallocate(v52);
            goto LABEL_39;
          }
          v42 = ResultFromKnownError(v30);
          v43 = (const char *)(unsigned int)wil::verify_hresult<long>(v42);
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x185,
            (__int64)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
            v43);
        }
        gsl::details::terminate(v26);
        break;
    }
    v44 = (const char *)(unsigned int)wil::verify_hresult<long>(2277838911LL);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x195,
      (__int64)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
      v44);
    __debugbreak();
    JUMPOUT(0x18011FD7CLL);
  }
  catch ( ... )
  {
    __ExceptionPtrCreate(v45);
    __ExceptionPtrCurrentException(v45);
    Microsoft::Diagnostics::HttpRequest::OnError(v46, v45);
    v6 = (unsigned int *)v46;
  }
LABEL_39:
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v53);
  v36 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v53, (__int64)v6);
  v37 = Microsoft::Diagnostics::WideStringStream::operator<<(v36, L" CB_E");
  v40 = &v50;
  if ( v51.m128i_i64[1] >= 8uLL )
    v40 = (__int128 *)v50;
  *(_QWORD *)v45 = v40;
  *(_QWORD *)&v45[2] = v51.m128i_i64[0];
  Microsoft::Diagnostics::WideStringStream::AppendString(v37, (__m128i *)v45, v38, v39);
  v41 = v53;
  if ( v53[3] >= (char *)8 )
    v41 = (char **)v53[0];
  *(_QWORD *)v45 = v41;
  *(char **)&v45[2] = v53[2];
  Microsoft::Diagnostics::HttpRequest::SendStatusCallback(v6, 0LL, v45);
  std::wstring::_Tidy_deallocate(v53);
  std::wstring::_Tidy_deallocate(v54);
  std::wstring::_Tidy_deallocate((char **)&v50);
  std::wstring::_Tidy_deallocate((char **)&Src);
  --v6[65];
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v49);
}
