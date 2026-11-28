/*
 * XREFs of sub_1801430A0 @ 0x1801430A0
 * Callers:
 *     sub_18013FE1C @ 0x18013FE1C (sub_18013FE1C.c)
 * Callees:
 *     sub_180120374 @ 0x180120374 (sub_180120374.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801430A0(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  _BYTE v8[72]; // [rsp+20h] [rbp-48h] BYREF

  v4 = sub_180120374((__int64)v8, a2);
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
