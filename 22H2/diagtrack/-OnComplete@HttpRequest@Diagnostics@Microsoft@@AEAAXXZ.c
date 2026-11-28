/*
 * XREFs of ?OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802531B4
 * Callers:
 *     ?OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18007B9E8 (-OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180025430 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180028BF0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180099E78 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?set@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Z @ 0x18010E7E8 (-set@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurren.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18015CC34 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _lambda_46c4a68cceddd709859de2252551e6ad_::operator() @ 0x180252ABC (_lambda_46c4a68cceddd709859de2252551e6ad_--operator().c)
 *     ?OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23@@Z @ 0x18025351C (-OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::HttpRequest::OnComplete(Microsoft::Diagnostics::HttpRequest *this)
{
  char **v2; // rdi
  const char *v3; // r9
  char *v4; // rdx
  const char *v5; // r9
  const char *v6; // r9
  _QWORD *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // [rsp+40h] [rbp-30h] BYREF
  __int128 Buffer; // [rsp+50h] [rbp-20h] BYREF
  HGLOBAL hMem; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  DWORD dwBufferLength; // [rsp+90h] [rbp+20h] BYREF
  DWORD lpdwBufferLength; // [rsp+98h] [rbp+28h] BYREF
  DWORD v15; // [rsp+A0h] [rbp+30h] BYREF
  Microsoft::Diagnostics::HttpRequest *v16; // [rsp+A8h] [rbp+38h] BYREF

  dwBufferLength = 4;
  v2 = (char **)((char *)this + 288);
  if ( !WinHttpQueryHeaders(
          *((HINTERNET *)this + 17),
          0x20000013u,
          0LL,
          (LPVOID)(*((_QWORD *)this + 36) + 64LL),
          &dwBufferLength,
          0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x244,
      (__int64)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
      v3);
    JUMPOUT(0x180253399LL);
  }
  lpdwBufferLength = 4;
  WinHttpQueryHeaders(*((HINTERNET *)this + 17), 0x20000024u, 0LL, *v2 + 104, &lpdwBufferLength, 0LL);
  v16 = this;
  lambda_46c4a68cceddd709859de2252551e6ad_::operator()((__int64 *)&v16, 0x16u, *v2, 0);
  lambda_46c4a68cceddd709859de2252551e6ad_::operator()((__int64 *)&v16, 0x36u, *v2 + 72, 1);
  v4 = *v2;
  if ( (*((_DWORD *)*v2 + 16) == 407 || *((_DWORD *)v4 + 16) == 401)
    && !WinHttpQueryAuthSchemes(*((HINTERNET *)this + 17), (LPDWORD)v4 + 28, (LPDWORD)v4 + 29, (LPDWORD)v4 + 30) )
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x274,
      (__int64)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
      v5);
  }
  Buffer = 0LL;
  hMem = 0LL;
  v15 = 24;
  if ( !WinHttpQueryOption(*((HINTERNET *)this + 17), 0x26u, &Buffer, &v15) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x288,
      (__int64)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
      v6);
  if ( *((_QWORD *)&Buffer + 1) )
    std::wstring::assign((void **)*v2 + 16, *((_WORD **)&Buffer + 1));
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    &v9,
    v2);
  Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::set(
    (__int64 **)this + 39,
    v7);
  LOBYTE(v8) = 2;
  Microsoft::Diagnostics::HttpRequest::OnTerminalStateReached(this, v8);
  if ( *((_QWORD *)&Buffer + 1) )
    GlobalFree(*((HGLOBAL *)&Buffer + 1));
  if ( hMem )
    GlobalFree(hMem);
}
