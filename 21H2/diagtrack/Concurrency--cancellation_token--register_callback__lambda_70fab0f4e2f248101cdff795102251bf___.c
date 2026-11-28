/*
 * XREFs of Concurrency::cancellation_token::register_callback__lambda_70fab0f4e2f248101cdff795102251bf___ @ 0x180127868
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x1801340F8 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     ?_RegisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x1801279B4 (-_RegisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegis.c)
 *     ??0_CancellationTokenRegistration@details@Concurrency@@QEAA@J@Z @ 0x180127A6C (--0_CancellationTokenRegistration@details@Concurrency@@QEAA@J@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180148B24 (--2@YAPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x180149BD4 (_CxxThrowException_0.c)
 */

Concurrency::details::_CancellationTokenRegistration **__fastcall Concurrency::cancellation_token::register_callback__lambda_70fab0f4e2f248101cdff795102251bf___(
        Concurrency::details::_CancellationTokenState **a1,
        Concurrency::details::_CancellationTokenRegistration **a2,
        _QWORD *a3)
{
  Concurrency::details::_CancellationTokenRegistration *v6; // rbx
  int v7; // edx
  Concurrency::details::_CancellationTokenRegistration **result; // rax
  void **v9; // [rsp+20h] [rbp-28h] BYREF
  __int128 v10; // [rsp+28h] [rbp-20h]

  if ( !*a1 )
  {
    v10 = 0LL;
    v9 = &std::logic_error::`vftable';
    throw (Concurrency::invalid_operation *)&v9;
  }
  v6 = (Concurrency::details::_CancellationTokenRegistration *)operator new(0xC8uLL);
  Concurrency::details::_CancellationTokenRegistration::_CancellationTokenRegistration(v6, v7);
  *(_QWORD *)v6 = &off_1802DF1C0;
  *((_QWORD *)v6 + 24) = *a3;
  Concurrency::details::_CancellationTokenState::_RegisterCallback(*a1, v6);
  result = a2;
  *a2 = v6;
  return result;
}
