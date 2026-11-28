/*
 * XREFs of Concurrency::create_task__lambda_7cd462d48528eed418d2c268ace7b560___ @ 0x18013B124
 * Callers:
 *     ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z @ 0x18013F170 (-SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1801133A0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_Tidy@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXXZ @ 0x1801272BC (-_Tidy@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXXZ.c)
 *     Concurrency::task_void_::task_void___lambda_7cd462d48528eed418d2c268ace7b560___ @ 0x180139304 (Concurrency--task_void_--task_void___lambda_7cd462d48528eed418d2c268ace7b560___.c)
 *     ?_Copy_assign@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXAEBV12@U?$integral_constant@_N$0A@@2@@Z @ 0x180140DA8 (-_Copy_assign@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXAEBV12@U-$integral_constant@_N$0A@@.c)
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x180142034 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Concurrency::create_task__lambda_7cd462d48528eed418d2c268ace7b560___(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // r9
  Concurrency::details::_RefCounter *v7; // rcx
  std::_Ref_count_base *v8; // rcx
  __int128 v10; // [rsp+28h] [rbp-30h] BYREF
  __int64 v11; // [rsp+38h] [rbp-20h]
  __int64 v12; // [rsp+40h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v12 = a3;
  v10 = 0LL;
  v11 = 0LL;
  *(_BYTE *)(a3 + 48) = 1;
  *(_QWORD *)(a3 + 56) = retaddr;
  if ( (__int128 *)(a3 + 64) != &v10 )
    std::vector<void *>::_Copy_assign(a3 + 64, &v10);
  std::vector<void *>::_Tidy((__int64)&v10);
  Concurrency::task_void_::task_void___lambda_7cd462d48528eed418d2c268ace7b560___(a1, a2, a3, v6);
  std::vector<void *>::_Tidy(a3 + 64);
  Concurrency::details::_ContextCallback::_Reset((Concurrency::details::_ContextCallback *)(a3 + 32));
  v7 = *(Concurrency::details::_RefCounter **)(a3 + 24);
  if ( v7 )
    Concurrency::details::_RefCounter::_Release(v7);
  *(_QWORD *)(a3 + 24) = 0LL;
  v8 = *(std::_Ref_count_base **)(a3 + 8);
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  return a1;
}
