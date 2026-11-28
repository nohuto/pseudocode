/*
 * XREFs of ?_CallInContext@_ContextCallback@details@Concurrency@@QEBAXV?$function@$$A6AXXZ@std@@@Z @ 0x180140880
 * Callers:
 *     ??R_lambda_713ee8bbd6b08550d59c52695cab5ce3_@@QEBAXXZ @ 0x18013D5FC (--R_lambda_713ee8bbd6b08550d59c52695cab5ce3_@@QEBAXXZ.c)
 * Callees:
 *     ??0?$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z @ 0x18011FF3C (--0-$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Concurrency::details::_ContextCallback::_CallInContext(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  _BYTE v8[72]; // [rsp+20h] [rbp-48h] BYREF

  v4 = std::function<void (void)>::function<void (void)>((__int64)v8, a2);
  result = Concurrency::details::_ContextCallback::_CallInContext(a1, v4, 0LL);
  v7 = *(_QWORD *)(a2 + 56);
  if ( v7 )
  {
    LOBYTE(v6) = v7 != a2;
    result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 32LL))(v7, v6);
    *(_QWORD *)(a2 + 56) = 0LL;
  }
  return result;
}
