/*
 * XREFs of ?SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@Vcancellation_token@5@AEAV?$unique_ptr@VHttpRequest@Diagnostics@Microsoft@@U?$default_delete@VHttpRequest@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18025360C
 * Callers:
 *     ?CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@_NVHttpMethod@23@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@7@PEAUISequentialStream@@2Vcancellation_token@5@AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@7@V?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@7@P6A_NPEBU_CERT_CONTEXT@@@Z@Z @ 0x180252E0C (-CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA-AV-$task@V-$shared_ptr@UHttpResponse@D.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F3280 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD4C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??4cancellation_token_registration@Concurrency@@QEAAAEAV01@$$QEAV01@@Z @ 0x18010BC88 (--4cancellation_token_registration@Concurrency@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x18010C5F0 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??$create_task@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@@Concurrency@@YA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@0@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@0@Vtask_options@0@@Z @ 0x18010C85C (--$create_task@V-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x18010CC9C (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ?is_canceled@cancellation_token@Concurrency@@QEBA_NXZ @ 0x180136590 (-is_canceled@cancellation_token@Concurrency@@QEBA_NXZ.c)
 *     ?unlock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ @ 0x180162600 (-unlock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ.c)
 *     Concurrency::cancellation_token::register_callback__lambda_6de4bb95665f0dfe4ff858c3780c81ba___ @ 0x180252558 (Concurrency--cancellation_token--register_callback__lambda_6de4bb95665f0dfe4ff858c3780c81ba___.c)
 *     ?DoSendRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x180253020 (-DoSendRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::HttpRequest::SendAsync(
        DWORD_PTR dwContext,
        __int64 a2,
        Concurrency::details::_RefCounter **a3,
        _QWORD *a4)
{
  Concurrency::details::_RefCounter *v8; // rbx
  Concurrency::details::_RefCounter **v9; // rdi
  Concurrency::details::_RefCounter *v10; // rax
  Concurrency::details::_CancellationTokenRegistration **v11; // rax
  Concurrency::task_options *v12; // r8
  __int64 v13; // rcx
  __int128 v15; // [rsp+28h] [rbp-71h] BYREF
  DWORD_PTR v16; // [rsp+38h] [rbp-61h] BYREF
  Concurrency::details::_CancellationTokenRegistration *v17[2]; // [rsp+40h] [rbp-59h] BYREF
  _BYTE v18[16]; // [rsp+50h] [rbp-49h] BYREF
  _BYTE v19[144]; // [rsp+60h] [rbp-39h] BYREF
  Concurrency::details::_RefCounter *v20; // [rsp+100h] [rbp+67h] BYREF
  __int64 v21; // [rsp+108h] [rbp+6Fh]
  Concurrency::details::_RefCounter **v22; // [rsp+110h] [rbp+77h]

  v22 = a3;
  v21 = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v18,
    (struct _Mtx_internal_imp_t *)(dwContext + 144));
  v20 = 0LL;
  v8 = *a3;
  Concurrency::cancellation_token::_Clear(&v20);
  v9 = (Concurrency::details::_RefCounter **)(dwContext + 328);
  if ( v8 )
  {
    if ( v9 != a3 )
    {
      Concurrency::cancellation_token::_Clear((Concurrency::details::_RefCounter **)(dwContext + 328));
      v10 = *a3;
      if ( *a3 )
        _InterlockedIncrement((volatile signed __int32 *)v10 + 2);
      *v9 = v10;
    }
    v16 = dwContext;
    v11 = Concurrency::cancellation_token::register_callback__lambda_6de4bb95665f0dfe4ff858c3780c81ba___(
            (Concurrency::details::_CancellationTokenState **)(dwContext + 328),
            v17,
            &v16);
    Concurrency::cancellation_token_registration::operator=(
      (Concurrency::cancellation_token *)(dwContext + 336),
      (Concurrency::cancellation_token *)v11);
    Concurrency::cancellation_token::_Clear(v17);
  }
  v12 = Concurrency::task_options::task_options((Concurrency::task_options *)v19);
  v15 = 0LL;
  v13 = *(_QWORD *)(dwContext + 320);
  if ( v13 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
    v13 = *(_QWORD *)(dwContext + 320);
  }
  *(_QWORD *)&v15 = *(_QWORD *)(dwContext + 312);
  *((_QWORD *)&v15 + 1) = v13;
  Concurrency::create_task<Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>(
    a2,
    &v15,
    (__int64)v12);
  if ( !Concurrency::cancellation_token::is_canceled((Concurrency::cancellation_token *)(dwContext + 328)) )
  {
    std::unique_lock<std::recursive_mutex>::unlock((__int64)v18);
    Microsoft::Diagnostics::HttpRequest::DoSendRequest((__int64 **)dwContext);
    *a4 = 0LL;
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v18);
  Concurrency::cancellation_token::_Clear(a3);
  return a2;
}
