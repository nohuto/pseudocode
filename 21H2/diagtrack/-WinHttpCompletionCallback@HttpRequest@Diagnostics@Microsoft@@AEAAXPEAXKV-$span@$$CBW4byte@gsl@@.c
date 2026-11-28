/*
 * XREFs of ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180254EBC
 * Callers:
 *     ?StaticWinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@CAXPEAX_KK0K@Z @ 0x180254DA0 (-StaticWinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@CAXPEAX_KK0K@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18005BCB0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18005C168 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005C420 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18005E0C0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071A2C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18007B7F8 (-OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ?OnSendRequestComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x180098CFC (-OnSendRequestComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnHeadersAvailable@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800993C4 (-OnHeadersAvailable@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnWriteComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXK@Z @ 0x180099970 (-OnWriteComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXK@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x1800A3FC4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F3090 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD1C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z @ 0x18011C20C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z.c)
 *     ??$bytes_to_value@K@gslp@@YAAEBKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180135E88 (--$bytes_to_value@K@gslp@@YAAEBKV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ?terminate@details@gsl@@YAXXZ @ 0x1801466E4 (-terminate@details@gsl@@YAXXZ.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180146A68 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802548D4 (-OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23@@Z @ 0x1802549E0 (-OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23.c)
 *     ?ResultFromKnownError@@YAJK@Z @ 0x180254B34 (-ResultFromKnownError@@YAJK@Z.c)
 *     ?SendStatusCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180254D50 (-SendStatusCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXKV-$basic_string_view@_WU-$char_trai.c)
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
  __int64 v27; // r8
  _WORD *v28; // rax
  unsigned __int64 *v29; // rax
  unsigned __int64 *v30; // rax
  int v31; // ebx
  __int64 v32; // r8
  unsigned __int64 *v33; // rax
  char **v34; // rax
  unsigned int *v35; // rax
  int v36; // edx
  unsigned __int64 *v37; // rax
  unsigned __int64 *v38; // rax
  __int64 v39; // r8
  const char *v40; // r9
  __int128 *v41; // rcx
  char **v42; // rax
  unsigned int v43; // eax
  const char *v44; // r9
  const char *v45; // r9
  unsigned int v46[4]; // [rsp+20h] [rbp-148h] BYREF
  Microsoft::Diagnostics::HttpRequest *v47; // [rsp+30h] [rbp-138h]
  unsigned int *v48; // [rsp+38h] [rbp-130h]
  char v49; // [rsp+40h] [rbp-128h]
  _BYTE v50[16]; // [rsp+48h] [rbp-120h] BYREF
  __int128 v51; // [rsp+58h] [rbp-110h] BYREF
  __m128i v52; // [rsp+68h] [rbp-100h]
  char *v53[6]; // [rsp+78h] [rbp-F0h] BYREF
  char *v54[6]; // [rsp+A8h] [rbp-C0h] BYREF
  char *v55[6]; // [rsp+D8h] [rbp-90h] BYREF
  __int128 Src; // [rsp+108h] [rbp-60h] BYREF
  __m128i si128; // [rsp+118h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  v6 = (unsigned int *)this;
  v47 = this;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v50,
    (Microsoft::Diagnostics::HttpRequest *)((char *)this + 144));
  ++v6[65];
  v48 = v6;
  v49 = 1;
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
  v51 = Src;
  v52 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v55);
  v19 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v55, (__int64)v6);
  v20 = Microsoft::Diagnostics::WideStringStream::operator<<(v19, L" CB_S");
  v23 = &v51;
  if ( v52.m128i_i64[1] >= 8uLL )
    v23 = (__int128 *)v51;
  *(_QWORD *)v46 = v23;
  *(_QWORD *)&v46[2] = v52.m128i_i64[0];
  Microsoft::Diagnostics::WideStringStream::AppendString(v20, (__m128i *)v46, v21, v22);
  v24 = v55;
  if ( v55[3] >= (char *)8 )
    v24 = (char **)v55[0];
  *(_QWORD *)v46 = v24;
  *(char **)&v46[2] = v55[2];
  Microsoft::Diagnostics::HttpRequest::SendStatusCallback((__int64)v6, 0, (__int128 *)v46);
  try
  {
    switch ( a3 )
    {
      case 0x10u:
        Microsoft::Diagnostics::HttpRequest::OnSendingRequest((Microsoft::Diagnostics::HttpRequest *)v6);
        goto LABEL_39;
      case 0x800u:
        Microsoft::Diagnostics::HttpRequest::OnTerminalStateReached((__int64)v6, 0);
        goto LABEL_39;
      case 0x10000u:
        *(_OWORD *)v46 = *(_OWORD *)a4;
        v36 = *(_DWORD *)gslp::bytes_to_value<unsigned long>(v46, v25, v27);
        if ( v36 != 1 )
        {
          *(_QWORD *)v46 = L"WinHttpSecureFailureDetails";
          *(_QWORD *)&v46[2] = 27LL;
          Microsoft::Diagnostics::HttpRequest::SendStatusCallback((__int64)v6, v36, (__int128 *)v46);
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
            *(_OWORD *)v46 = *(_OWORD *)a4;
            Microsoft::Diagnostics::HttpRequest::OnReadComplete((__int64)v6, (__int64 *)v46);
            goto LABEL_39;
          case 0x100000u:
            *(_OWORD *)v46 = *(_OWORD *)a4;
            v35 = (unsigned int *)gslp::bytes_to_value<unsigned long>(v46, v25, v27);
            Microsoft::Diagnostics::HttpRequest::OnWriteComplete((Microsoft::Diagnostics::HttpRequest *)v6, *v35);
            goto LABEL_39;
        }
        if ( a3 != 0x200000 )
        {
          if ( a3 == 0x400000 )
            Microsoft::Diagnostics::HttpRequest::OnSendRequestComplete((Microsoft::Diagnostics::HttpRequest *)v6);
          goto LABEL_39;
        }
        *(_OWORD *)v46 = *(_OWORD *)a4;
        if ( *(_QWORD *)v46 == 16LL )
        {
          *(_OWORD *)v46 = **(_OWORD **)&v46[2];
          Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v53);
          v28 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v53);
          v29 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v28, *(__int64 *)v46);
          v30 = Microsoft::Diagnostics::WideStringStream::operator<<(v29, L"] Err[");
          v31 = v46[2];
          v33 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v30, v46[2], v32);
          Microsoft::Diagnostics::WideStringStream::operator<<(v33, L"]");
          v34 = v53;
          if ( v53[3] >= (char *)8 )
            v34 = (char **)v53[0];
          *(_QWORD *)v46 = v34;
          *(char **)&v46[2] = v53[2];
          Microsoft::Diagnostics::HttpRequest::SendStatusCallback((__int64)v6, v31, (__int128 *)v46);
          if ( v31 == 12017 )
          {
            std::wstring::_Tidy_deallocate(v53);
            goto LABEL_39;
          }
          v43 = ResultFromKnownError(v31);
          v44 = (const char *)(unsigned int)wil::verify_hresult<long>(v43);
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x1AE,
            (__int64)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
            v44);
        }
        gsl::details::terminate(v26, v25, v27);
        break;
    }
    v45 = (const char *)(unsigned int)wil::verify_hresult<long>(0x87C5103F);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1BE,
      (__int64)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
      v45);
    __debugbreak();
    JUMPOUT(0x180255420LL);
  }
  catch ( ... )
  {
    __ExceptionPtrCreate(v46);
    __ExceptionPtrCurrentException(v46);
    Microsoft::Diagnostics::HttpRequest::OnError((__int64)v47, v46);
    v6 = (unsigned int *)v47;
  }
LABEL_39:
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v54);
  v37 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v54, (__int64)v6);
  v38 = Microsoft::Diagnostics::WideStringStream::operator<<(v37, L" CB_E");
  v41 = &v51;
  if ( v52.m128i_i64[1] >= 8uLL )
    v41 = (__int128 *)v51;
  *(_QWORD *)v46 = v41;
  *(_QWORD *)&v46[2] = v52.m128i_i64[0];
  Microsoft::Diagnostics::WideStringStream::AppendString(v38, (__m128i *)v46, v39, v40);
  v42 = v54;
  if ( v54[3] >= (char *)8 )
    v42 = (char **)v54[0];
  *(_QWORD *)v46 = v42;
  *(char **)&v46[2] = v54[2];
  Microsoft::Diagnostics::HttpRequest::SendStatusCallback((__int64)v6, 0, (__int128 *)v46);
  std::wstring::_Tidy_deallocate(v54);
  std::wstring::_Tidy_deallocate(v55);
  std::wstring::_Tidy_deallocate((char **)&v51);
  std::wstring::_Tidy_deallocate((char **)&Src);
  --v6[65];
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v50);
}
