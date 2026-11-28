/*
 * XREFs of std::_Func_impl_no_alloc__lambda_dfadb08385c0ecb100cd522a7df6a8ea__unsigned_char_Concurrency::task_void___::_Do_call @ 0x1800ED3A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Func_impl_no_alloc__lambda_dfadb08385c0ecb100cd522a7df6a8ea__unsigned_char_Concurrency::task_void___::_Do_call(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // r8
  volatile signed __int32 *v3; // rax
  __int64 v4; // rcx
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v6; // rbx
  __int128 v8; // [rsp+20h] [rbp-20h] BYREF
  __int64 v9; // [rsp+30h] [rbp-10h]
  volatile signed __int32 *v10; // [rsp+38h] [rbp-8h]

  v2 = *a2;
  v9 = *a2;
  v10 = (volatile signed __int32 *)a2[1];
  v3 = v10;
  *a2 = 0LL;
  a2[1] = 0LL;
  v8 = 0LL;
  if ( v3 )
  {
    _InterlockedIncrement(v3 + 2);
    v2 = v9;
    v3 = v10;
  }
  *(_QWORD *)&v8 = v2;
  *((_QWORD *)&v8 + 1) = v3;
  v4 = *(_QWORD *)(a1 + 64);
  if ( !v4 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v4 + 16LL))(v4, &v8);
  v5 = (volatile signed __int32 *)*((_QWORD *)&v8 + 1);
  if ( *((_QWORD *)&v8 + 1) )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v8 + 1) + 8LL)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
      if ( !_InterlockedDecrement(v5 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
    }
  }
  v6 = v10;
  if ( v10 )
  {
    if ( !_InterlockedDecrement(v10 + 2) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
      if ( !_InterlockedDecrement(v6 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
    }
  }
  return 0;
}
