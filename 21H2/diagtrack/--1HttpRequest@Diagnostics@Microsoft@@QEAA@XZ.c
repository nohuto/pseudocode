/*
 * XREFs of ??1HttpRequest@Diagnostics@Microsoft@@QEAA@XZ @ 0x180136B90
 * Callers:
 *     ??_GHttpRequest@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180136B64 (--_GHttpRequest@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180053660 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x1800D3988 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x18010C834 (-_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenReg.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x18010C99C (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ??$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z @ 0x180117B44 (--$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::HttpRequest::~HttpRequest(Microsoft::Diagnostics::HttpRequest *this)
{
  __int64 v2; // rbx
  std::_Ref_count_base *v3; // rcx
  std::_Ref_count_base *v4; // rcx
  std::_Ref_count_base *v5; // rcx
  std::_Ref_count_base *v6; // rcx
  std::_Ref_count_base *v7; // rcx
  Concurrency::details::_RefCounter *v8; // [rsp+40h] [rbp+8h] BYREF
  BOOL (__stdcall *v9)(HINTERNET); // [rsp+48h] [rbp+10h] BYREF

  WinHttpSetStatusCallback(*((HINTERNET *)this + 17), 0LL, 0x17F0C30u, 0LL);
  v8 = 0LL;
  v2 = *((_QWORD *)this + 41);
  Concurrency::cancellation_token::_Clear(&v8);
  if ( v2 )
    Concurrency::details::_CancellationTokenState::_DeregisterCallback(
      *((Concurrency::details::_CancellationTokenState **)this + 41),
      *((struct Concurrency::details::_CancellationTokenRegistration **)this + 42));
  Concurrency::cancellation_token::_Clear((Concurrency::details::_RefCounter **)this + 42);
  Concurrency::cancellation_token::_Clear((Concurrency::details::_RefCounter **)this + 41);
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 40);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  v4 = (std::_Ref_count_base *)*((_QWORD *)this + 37);
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  v5 = (std::_Ref_count_base *)*((_QWORD *)this + 34);
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  std::vector<unsigned char>::_Tidy((__int64)this + 232);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::HttpRequest *)((char *)this + 144));
  if ( *((_QWORD *)this + 17) )
  {
    v8 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 17);
    v9 = WinHttpCloseHandle;
    wistd::invoke<int (*)(void *),void * &>((__int64 (__fastcall **)(_QWORD))&v9, &v8);
  }
  v6 = (std::_Ref_count_base *)*((_QWORD *)this + 15);
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  std::wstring::_Tidy_deallocate((char **)this + 10);
  std::vector<unsigned char>::_Tidy((__int64)this + 56);
  std::wstring::_Tidy_deallocate((char **)this + 2);
  v7 = (std::_Ref_count_base *)*((_QWORD *)this + 1);
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
}
